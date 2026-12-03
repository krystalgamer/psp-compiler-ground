/* lang: c++ */
/* cflags: -Os -fno-merge-constants -fno-exceptions */
/* strength reduction on: Manager::Draw matches only with it (scene pointer IV); the rest of the object tolerates both */
#include "common.h"

struct ScePspFMatrix4 { float m[16]; } __attribute__((aligned(16)));
struct tagGpTEXDESC;

struct GpVec4 {
	float x, y, z, w;
	GpVec4() {}
	~GpVec4() {}
};

/* a typedef'd unnamed struct: its implicit constructor is emitted in .text (not .gnu.linkonce)
   right after the static initialisation function, as in the original */
typedef struct {
	int a, b, c, d;
	GpVec4 scale;
	ScePspFMatrix4 mtx;
	tagGpTEXDESC *tex;
	int w, h;
	int cx, cy;
	unsigned int col;
	int pad[2];
} SAMPLE_ANM_DATA;
typedef SAMPLE_ANM_DATA GpPrim;

/* a union: member stores get alias set 0 (getValue(FXY) reloads ka.keys after the out.x store) */
union FVEC {
	struct {
		float x, y, z, w;
	};
	float v[4];
	FVEC() {}
	FVEC(float a, float b, float c, float d)
	{
		x = a;
		y = b;
		z = c;
		w = d;
	}
	void Set(float a, float b, float c, float d)
	{
		x = a;
		y = b;
		z = c;
		w = d;
	}
};

namespace B2A {

struct Player {
	float frame;
	float speed;
	int loop;
	short scene;
	short _e;
	int pause;
	unsigned char f14;
	bool active;
	Player(int);
	~Player();
	void Set(int);
};

struct LNode {
	LNode *prev;
	LNode *next;
	LNode() : prev(0), next(0) {}
};

struct PlayerNode : LNode {
	Player *player;
	Player *&data() { return player; }
};

/* ushort fields, word aligned: the struct copy in Manager() must not alias the int count */
struct ObjLink {
	unsigned short sibling, child;
	unsigned short _4, _6;
} __attribute__((aligned(4)));

struct ObjState {
	int _8;
	float rot;
	unsigned int col;
	FVEC pos;
	FVEC scale;
};

struct Object {
	ObjLink link;
	ObjState cur;
	ObjState prev;
	ScePspFMatrix4 mtx;
	unsigned char enable;
	char _a1[0xF];
	Object();
	~Object() {}
	void Clear();
	void Scale(float, float);
	void MoveTo(FVEC &v);
	void Refresh();
};
typedef Object Scene;

struct SceneEnt {
	char _0[0x30];
	int end;
};

struct B2aHdr {
	int _0, nParts, _8;
	int nScene;
	ObjLink *link;
	int _14;
	ObjLink &Link(int i) { return link[i]; }
	SceneEnt *ent;
	int nObject;
};

struct TM2Parts {
	char _0[0x78];
	TM2Parts();
	~TM2Parts();
	void ReAssign();
	void Draw(ScePspFMatrix4 *, int);
};

struct B2aFile {
	B2aHdr *hdr;
	TM2Parts *parts;
	~B2aFile();
	void ReAssign();
};

/* STAND-IN: head is typed as the node base so that node->prev stores alias it while tail
   (N *) does not (CreateB2A/CreatePlayer load order); the real declaration is unknown */
template <class N> struct List {
	LNode *head;
	N *tail;
	List() { tail = 0; head = 0; }
	~List() { Clear(); }
	void Clear()
	{
		N *n = tail;
		while (n) {
			N *next = (N *)n->next;
			delete n;
			n = next;
		}
		tail = 0;
		head = 0;
	}
	void Add(N *n)
	{
		n->prev = head;
		if (!tail)
			tail = n;
		if (head)
			head->next = n;
		head = n;
	}
	template <class T> void Push(T *d)
	{
		N *node = new N;
		node->data() = d;
		Add(node);
	}
	template <class T> T *Push2(T *d)
	{
		N *node = new N;
		node->data() = d;
		Add(node);
		return d;
	}
	template <class T> void Add2(N *node, T *d)
	{
		node->data() = d;
		Add(node);
	}
	N *Find(void *d)
	{
		for (N *n = tail; n; n = (N *)n->next)
			if (n->data() == d)
				return n;
		return 0;
	}
	void Remove(N *n)
	{
		if (n->prev)
			n->prev->next = n->next;
		N *next = (N *)n->next;
		if (next)
			next->prev = n->prev;
		if (head == n)
			head = n->prev;
		if (tail == n)
			tail = next;
	}
};

struct LOOP {
	int len;
	int count;
	int _8;
	int frame;
};
struct PTN {
	int val;
	int _4;
	int frame;
};
struct FLT {
	float val;
	int type;
	int frame;
};
struct FXY {
	float x, y;
};
struct RGBA {
	unsigned char r, g, b, a;
} __attribute__((aligned(4)));
template <class T> struct KeyArray {
	unsigned short obj;
	short n;
	T *keys;
	/* the keys load in a local: gives the orig `lw keys` first + `addu keys,ofs` order */
	T &operator[](int i) { T *k = keys; return k[i]; }
};
struct FXYKey {
	FXY val;
	int type;
	int frame;
};
template <> struct KeyArray<FXY> {
	unsigned short obj;
	short n;
	FXYKey *keys;
	FXYKey &operator[](int i) { FXYKey *k = keys; return k[i]; }
};
/* RGBA keys are {colour, type, frame} (12 bytes) while getValue's out is the bare colour */
struct RGBAKey {
	RGBA val;
	int type;
	int frame;
};
template <> struct KeyArray<RGBA> {
	unsigned short obj;
	short n;
	RGBAKey *keys;
	RGBAKey &operator[](int i) { RGBAKey *k = keys; return k[i]; }
};
struct AnmEnt {
	int nPtn;
	KeyArray<PTN> *ptn;
	int nScale;
	KeyArray<FXY> *scale;
	int nRot;
	KeyArray<FLT> *rot;
	int nTrans;
	KeyArray<FXY> *trans;
	int nCol;
	KeyArray<RGBA> *col;
	KeyArray<LOOP> loop;
	int end;
};
struct Manager {
	B2aFile *file;
	Scene *scene;
	int _8, _c;
	ScePspFMatrix4 mtx;
	List<PlayerNode> list;
	int _58;
	int _5c;
	Manager(B2aFile *);
	~Manager();
	void Calc();
	void Draw();
	Player *CreatePlayer(int);
	void EnableScene(int);
	void DisableScene(int);
	void play(int, float);
	int GetLoop();
	int GetPause();
	float GetSpeed();
	void SetLoop(int);
	void SetPause(int);
	void SetFrame(float);
	float GetFrame();
	float GetEndFrame();
	void SetEndFrame(float f);
	void SetSpeed(float s);
	void Refresh();
	void RefreshOne(int i, bool b);
	void CalcOne(Player *p);
	int DeletePlayer(Player *p);
	void DrawOne(int n);
	void draw(int n, ScePspFMatrix4 *a, ScePspFMatrix4 *b, unsigned int col);
	void getValue(float &v, KeyArray<LOOP> &k, float t);
	void getValue(int &v, KeyArray<PTN> &k, float t);
	void getValue(float &v, KeyArray<FLT> &k, float t);
	void getValue(FVEC &v, KeyArray<FXY> &k, float t);
	void getValue(RGBA &v, KeyArray<RGBA> &k, float t);
};

void DeletePlayer(Player *);
Manager *CreateB2A(B2aFile *);
void Start(Manager *);
void DeleteManager(Manager *);

struct ManagerNode : LNode {
	Manager *manager;
	Manager *&data() { return manager; }
};
extern List<ManagerNode> managerList;
}

extern "C" const float D_00108F30;
extern "C" const float D_00108F34;
extern "C" void copUnitMat(ScePspFMatrix4 *);

extern "C" {
extern GpPrim sample_anm_list[128];
extern int GpPrim_cnt;
extern int GpPrim_dcnt;
extern const float D_00108F14;
void *memset(void *, int, unsigned int);
}

void GpPrim_Init()
{
	GpPrim *p;
	int i;

	GpPrim_cnt = 0;
	GpPrim_dcnt = 0;
	memset(sample_anm_list, 0, sizeof(sample_anm_list));
	p = sample_anm_list;
	for (i = 128; i != 0; i--, p++) {
		p->a = 0;
		p->b = 0;
		p->c = 0;
		p->scale.x = D_00108F14;
		p->scale.y = D_00108F14;
		p->scale.z = D_00108F14;
		p->mtx.m[0] = D_00108F14;
		p->mtx.m[1] = 0;
		p->mtx.m[2] = 0;
		p->mtx.m[3] = 0;
		p->mtx.m[4] = 0;
		p->mtx.m[5] = D_00108F14;
		p->mtx.m[6] = 0;
		p->mtx.m[7] = 0;
		p->mtx.m[8] = 0;
		p->mtx.m[9] = 0;
		p->mtx.m[10] = D_00108F14;
		p->mtx.m[11] = 0;
		p->mtx.m[12] = 0;
		p->mtx.m[13] = 0;
		p->mtx.m[14] = 0;
		p->mtx.m[15] = D_00108F14;
		p->w = 0;
		p->h = 0;
		p->cx = 0;
		p->cy = 0;
		p->col = 0x80808080;
	}
}

extern "C" {
int GpPrim_cnt;
int GpPrim_dcnt;
GpPrim sample_anm_list[128];
}
extern "C" const float D_00108F38;
namespace B2A {
List<ManagerNode> managerList;
int managerList_pad; /* STAND-IN: 4 unreferenced bss bytes between managerList and initTrans */
FVEC initTrans(0.0f, 0.0f, 0.0f, 0.0f);
FVEC initScale(D_00108F38, D_00108F38, 0.0f, 0.0f); /* STAND-IN: the 1.0f sits in the asm rodata (D_00108F38) */
}
/* STAND-IN: the module's .ctors/.dtors tables stay asm and name this TU's local static-ctor/dtor symbols */
__asm__(".globl _GLOBAL__I__Z11GpPrim_Initv\n.globl _GLOBAL__D__Z11GpPrim_Initv");

extern "C" const float D_00108F14 = 1.0f;

void GpPrim_SetStart()
{
	GpPrim_cnt = 0;
}

void GpPrim_DrawStart()
{
	GpPrim_dcnt = 0;
}

void GpPrim_SetTex(tagGpTEXDESC *tex)
{
	sample_anm_list[GpPrim_cnt].tex = tex;
}

void GpPrim_SetCol(int col)
{
	sample_anm_list[GpPrim_cnt].col = col;
}

void GpPrim_SetWH(int w, int h)
{
	GpPrim *p = &sample_anm_list[GpPrim_cnt];
	p->w = w;
	p->h = h;
}

void GpPrim_SetCenter(float x, float y)
{
	GpPrim *p = &sample_anm_list[GpPrim_cnt];
	p->cx = (int)x;
	p->cy = (int)y;
}

void GpPrim_SetMatrix(ScePspFMatrix4 *m)
{
	if (m) {
		GpPrim *p = &sample_anm_list[GpPrim_cnt];
		p->mtx = *m;
	}
}

tagGpTEXDESC *GpPrim_GetDrawTex()
{
	return sample_anm_list[GpPrim_dcnt].tex;
}

unsigned int GpPrim_GetDrawCol()
{
	return sample_anm_list[GpPrim_dcnt].col;
}

void GpPrim_GetDrawCenter(float *x, float *y)
{
	GpPrim *p = &sample_anm_list[GpPrim_dcnt];
	*x = p->cx;
	*y = p->cy;
}

void GpPrim_GetDrawWH(int *w, int *h)
{
	GpPrim *p = &sample_anm_list[GpPrim_dcnt];
	*w = p->w;
	*h = p->h;
}

void GpPrim_GetDrawMatrix(ScePspFMatrix4 *m)
{
	GpPrim *p = &sample_anm_list[GpPrim_dcnt];
	if (m)
		*m = p->mtx;
}

void GpPrim_SetNext()
{
	GpPrim_cnt++;
}

void GpPrim_DrawNext()
{
	GpPrim_dcnt++;
}

int GpPrim_GetMax()
{
	return GpPrim_cnt;
}

B2A::Manager *B2A::CreateB2A(B2aFile *f)
{
	Manager *m = new Manager(f);
	managerList.Push(m);
	return m;
}

void B2A::Start(Manager *m)
{
	Player *p = m->CreatePlayer(0);
	int n = 0;
	p->f14 = 1;
	p->active = 1;
	if (m->file)
		n = m->file->hdr->nScene;
	for (int i = 0; i < n; i++)
		m->EnableScene(i);
	m->play(p->scene, 0.0f);
}

namespace B2A {
void Calc(Manager *m)
{
	m->Calc();
}
}

namespace B2A {
void Draw(Manager *m)
{
	m->Draw();
}
}

void B2A::DeleteManager(Manager *m)
{
	ManagerNode *n = managerList.Find(m);
	if (!n)
		return;
	managerList.Remove(n);
	delete n;
}

void B2A::DeletePlayer(Player *p)
{
	for (ManagerNode *n = managerList.tail; n; n = (ManagerNode *)n->next) {
		if (n->manager->DeletePlayer(p))
			return;
	}
}
extern "C" { INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", _ZN3B2A7B2aFileC2EP7InstDatiiPP16TBxAnmInitAssign); }

extern "C" { INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", _ZN3B2A7B2aFileC1EP7InstDatiiPP16TBxAnmInitAssign); }

B2A::B2aFile::~B2aFile()
{
	if (hdr)
		delete[] parts;
}

void B2A::B2aFile::ReAssign()
{
	int n = hdr->nParts;
	for (int i = 0; i < n; i++)
		parts[i].ReAssign();
}

B2A::Manager::Manager(B2aFile *f)
{
	file = f;
	scene = new Scene[f->hdr->nScene];
	int n = file->hdr->nScene;
	for (int i = 0; i < n; i++)
		scene[i].link = file->hdr->Link(i);
	_5c = 0;
	copUnitMat(&mtx);
}


B2A::Manager::~Manager()
{
	List<PlayerNode> *l = &list;
	DeleteManager(this);
	for (PlayerNode *n = l->tail; n; ) {
		Player *p = n->player;
		PlayerNode *next = (PlayerNode *)n->next;
		delete p;
		n = next;
	}
	l->Clear();
	delete[] scene;
}

void B2A::Manager::EnableScene(int i)
{
	Scene *s = &scene[i];
	s->enable = 1;
}

void B2A::Manager::DisableScene(int i)
{
	Scene *s = &scene[i];
	s->enable = 0;
}

extern "C" { INCLUDE_ASM("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", _ZN3B2A7Manager12CreatePlayerEi); }
int B2A::Manager::DeletePlayer(Player *p)
{
	PlayerNode *n = list.Find(p);
	if (!n)
		return 0;
	list.Remove(n);
	delete n;
	return 1;
}
void B2A::Manager::RefreshOne(int i, bool clear)
{
	for (;;) {
		Object &o = scene[i];
		if (clear)
			o.Clear();
		else
			o.Refresh();
		if (o.link.child)
			RefreshOne(o.link.child, clear);
		if (!o.link.sibling)
			break;
		i = o.link.sibling;
	}
}
void B2A::Manager::Refresh()
{
	int n = file->hdr->nObject;
	for (int i = 0; i < n; i++)
		RefreshOne(i, false);
}

void B2A::Manager::SetFrame(float f)
{
	PlayerNode *p;

	for (p = list.tail; p; p = (PlayerNode *)p->next)
		p->player->frame = f;
}

float B2A::Manager::GetFrame()
{
	float f = 0.0f;
	PlayerNode *p;

	for (p = list.tail; p; p = (PlayerNode *)p->next)
		f = p->player->frame;
	return f;
}

void B2A::Manager::SetLoop(int v)
{
	PlayerNode *p;

	for (p = list.tail; p; p = (PlayerNode *)p->next)
		p->player->loop = v;
}

int B2A::Manager::GetLoop()
{
	return list.tail->player->loop;
}

void B2A::Manager::SetPause(int v)
{
	PlayerNode *p;

	for (p = list.tail; p; p = (PlayerNode *)p->next)
		p->player->pause = v;
}

int B2A::Manager::GetPause()
{
	return list.tail->player->pause;
}

void B2A::Manager::SetSpeed(float sp)
{
	for (PlayerNode *p = list.tail; p; p = (PlayerNode *)p->next)
		p->player->speed = sp;
}

float B2A::Manager::GetSpeed()
{
	return list.tail->player->speed;
}

float B2A::Manager::GetEndFrame()
{
	SceneEnt *e = &file->hdr->ent[list.tail->player->scene];
	return e->end - 2;
}

/* inline-asm cvt.w.s (rounds), as in cardlistCpyTtr2Int32 */
void B2A::Manager::SetEndFrame(float f)
{
	SceneEnt *e = &file->hdr->ent[list.tail->player->scene];
	float r;
	__asm__ volatile ("cvt.w.s %0, %1" : "=f"(r) : "f"(f));
	e->end = *(int *)&r + 2;
}

extern "C" { INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", D_00108F18); }

extern "C" { INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", D_00108F1C); }

extern "C" { INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", D_00108F20); }

extern "C" { INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", D_00108F24); }

extern "C" { INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", D_00108F28); }

extern "C" { INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", D_00108F2C); }

extern "C" { INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", D_00108F30); }

extern "C" { INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", D_00108F34); }

extern "C" { INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", D_00108F38); }

extern "C" { INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", _ZZN3B2A7B2aFileC1EP7InstDatiiPP16TBxAnmInitAssignE12__FUNCTION__); }

extern "C" { INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", D_00108F44); }

extern "C" { INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", D_00108F50); }

extern "C" { INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", D_00108F58); }

extern "C" { INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", D_00108F70); }

extern "C" { INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", D_00108F84); }

extern "C" { INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", D_00108FA0); }

extern "C" { INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", D_00108FB0); }

extern "C" { INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", D_00108FB8); }

extern "C" { INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", D_00108FBC); }

extern "C" { INCLUDE_RODATA("tmp/asm/rb/rs4_main/nonmatchings/src/bx/b2a", D_00108FDC); }

extern "C" void consPrintf(const char *, ...);
extern "C" const char D_00108F84[], D_00108FA0[], D_00108FB0[];
void B2A::Manager::CalcOne(Player *p)
{
	int r = 0;
	if (!p->pause) {
		SceneEnt *e = &file->hdr->ent[p->scene];
		float end = e->end - 2;
		float f = p->frame;
		float sp = p->speed;
		switch (p->f14) {
		default:
			consPrintf(D_00108F84, D_00108FA0, 0x421, __FUNCTION__, D_00108FB0);
			break;
		case 0:
			break;
		case 1:
			f += sp;
			if (p->loop == 1) {
				while (f < 0.0f) {
					f += end;
					r++;
				}
				while (f >= end) {
					f -= end;
					r++;
				}
			} else {
				f = f > 0.0f ? f : 0.0f;
				f = f < end ? f : end;
				if (f == 0.0f)
					r = -1;
				if (f == end)
					r++;
			}
			p->frame = f;
		case 2:
			play(p->scene, p->frame);
			break;
		}
	}
	_5c = r;
}

void B2A::Manager::Calc()
{
	Refresh();
	for (PlayerNode *p = list.tail; p; p = (PlayerNode *)p->next) {
		Player *pl = p->player;
		if (pl->active)
			CalcOne(pl);
	}
}
void B2A::Manager::DrawOne(int n)
{
	ScePspFMatrix4 *m = &mtx;
	draw(n, m, m, 0x80808080);
}
void B2A::Manager::Draw()
{
	int n = file->hdr->nObject;
	for (int i = 0; i < n; i++) {
		Scene &sc = scene[i];
		if (sc.enable)
			DrawOne(i);
	}
}
static inline unsigned char ColMul(unsigned char a, unsigned char b) { return a * b >> 7; }
namespace B2A { struct BCol { unsigned int r:8, g:8, b:8, a:8; }; }
namespace B2A {
extern FVEC initTrans;
extern FVEC initScale;
}
extern "C" const float D_00108F18, D_00108F1C, D_00108F20, D_00108F24, D_00108F28;
void B2A::Manager::play(int sc, float frame)
{
	AnmEnt *e = (AnmEnt *)&file->hdr->ent[sc];
	FVEC v;
	float t = D_00108F18;
	float r;
	RGBA c;
	int i;
	Object *o;
	getValue(t, e->loop, frame + D_00108F1C);
	{
		KeyArray<FXY> *k = e->trans;
		int n = e->nTrans;
		for (i = 0; i < n; i++, k++) {
			o = &scene[k->obj];
			v = initTrans;
			getValue(v, *k, t);
			o->prev.pos.x += v.x;
			o->prev.pos.y += v.y;
		}
	}
	{
		KeyArray<FLT> *k = e->rot;
		int n = e->nRot;
		for (i = 0; i < n; i++, k++) {
			o = &scene[k->obj];
			getValue(r, *k, t);
			while (r > D_00108F20)
				r -= D_00108F24;
			while (r < D_00108F28)
				r += D_00108F24;
			o->prev.rot += r;
		}
	}
	{
		KeyArray<FXY> *k = e->scale;
		int n = e->nScale;
		for (i = 0; i < n; i++, k++) {
			o = &scene[k->obj];
			v = initScale;
			getValue(v, *k, t);
			o->prev.scale.x *= v.x;
			o->prev.scale.y *= v.y;
		}
	}
	{
		KeyArray<PTN> *k = e->ptn;
		int n = e->nPtn;
		for (i = 0; i < n; i++, k++) {
			o = &scene[k->obj];
			getValue(o->prev._8, *k, t);
		}
	}
	{
		KeyArray<RGBA> *k = e->col;
		int n = e->nCol;
		for (i = 0; i < n; i++, k++) {
			o = &scene[k->obj];
			getValue(c, *k, t);
			((RGBA *)&o->prev.col)->r = ColMul(((RGBA *)&o->prev.col)->r, c.r);
			((RGBA *)&o->prev.col)->g = ColMul(((RGBA *)&o->prev.col)->g, c.g);
			((RGBA *)&o->prev.col)->b = ColMul(((RGBA *)&o->prev.col)->b, c.b);
			((RGBA *)&o->prev.col)->a = ColMul(((RGBA *)&o->prev.col)->a, c.a);
		}
	}
}

/* the colour is modulated in a register: a BCol bitfield view of the word */
union BColU { unsigned int u; B2A::BCol b; };
void B2A::Manager::draw(int n, ScePspFMatrix4 *a, ScePspFMatrix4 *b, unsigned int col)
{
	ScePspFMatrix4 m;
	for (;;) {
		Object *o = &scene[n];
		unsigned int f;
		BColU c;
		int part;
		o->mtx = *b;
		__asm__ volatile("lv.q C000.q, 0(%0)" : : "r"(b));
		__asm__ volatile("lv.q C010.q, 16(%0)" : : "r"(b));
		__asm__ volatile("lv.q C020.q, 32(%0)" : : "r"(b));
		__asm__ volatile("lv.q C030.q, 48(%0)" : : "r"(b));
		f = *(unsigned int *)&o->link._4;
		if (!(f & 4))
			__asm__ volatile("vzero.p C030.p\n");
		if (!(f & 2))
			__asm__ volatile(
				"lv.q C000.q, 0(%0)\n"
				"lv.q C010.q, 16(%0)\n"
				"lv.q C020.q, 32(%0)\n"
				: : "r"(a));
		c.u = (f & 8) ? col : 0x80808080;
		__asm__ volatile(
			"vmidt.q E100.q\n"
			"lv.s S130.s, 0(%0)\n"
			"lv.s S131.s, 4(%0)\n"
			"lv.s S132.s, 8(%0)\n"
			"vmmul.q E200.q, E100.q, E000.q\n"
			: : "r"(&o->prev.pos));
		__asm__ volatile(
			"mtv %0, S000.s\n"
			"vcst.s S001.s, VFPU_2_PI\n"
			"vmul.s S000.s, S000.s, S001.s\n"
			"vrot.q C100.q, S000.s, [c,s,0,0]\n"
			"vrot.q C110.q, S000.s, [-s,c,0,0]\n"
			"vidt.q C120.q\n"
			"vidt.q C130.q\n"
			"vmmul.q E000.q, E100.q, E200.q\n"
			: : "r"(-o->prev.rot));
		__asm__ volatile(
			"vmidt.q E100.q\n"
			"mtv %0, S100.s\n"
			"mtv %1, S111.s\n"
			"vmmul.q E200.q, E100.q, E000.q\n"
			: : "r"(o->prev.scale.x), "r"(o->prev.scale.y));
		__asm__ volatile(
			"sv.q C200.q, 0(%0)\n"
			"sv.q C210.q, 16(%0)\n"
			"sv.q C220.q, 32(%0)\n"
			"sv.q C230.q, 48(%0)\n"
			: : "r"(&m) : "memory");
		c.b.r = ColMul(c.b.r, ((RGBA *)&o->prev.col)->r);
		c.b.g = ColMul(c.b.g, ((RGBA *)&o->prev.col)->g);
		c.b.b = ColMul(c.b.b, ((RGBA *)&o->prev.col)->b);
		c.b.a = ColMul(c.b.a, ((RGBA *)&o->prev.col)->a);
		part = o->prev._8;
		if (part > 0)
			file->parts[part - 1].Draw(&m, c.u);
		else if (part < 0)
			draw(~part, a, &m, c.u);
		if (o->link.child)
			draw(o->link.child, a, &m, c.u);
		if (!o->link.sibling)
			break;
		n = o->link.sibling;
	}
}

extern "C" const float D_00108F2C;
void B2A::Manager::getValue(float &out, KeyArray<LOOP> &ka, float t)
{
	int n = ka.n;
	out = t;
	if (n == 0)
		return;
	float start = D_00108F2C;
	float acc = start;
	LOOP *k = ka.keys;
	float f, s;
	for (int i = 0; i < n; i++, k++) {
		f = (float)k->frame;
		s = acc + (f - start);
		if (t < s) {
			out = start + (t - acc);
			return;
		}
		acc = s;
		s = acc + (float)(k->len * k->count);
		start = f;
		if (acc == s || t < s) {
			out = start + (float)((int)(t - acc) % k->len);
			return;
		}
		acc = s;
		start += (float)k->len;
	}
	out = start + (t - acc);
}

void B2A::Manager::getValue(int &out, KeyArray<PTN> &ka, float t)
{
	int last = ka.n - 1;
	out = ka.keys[0].val;
	if (last <= 0)
		return;
	if (t <= (float)ka.keys[1].frame) {
		out = ka.keys[1].val;
		return;
	}
	PTN *k = &ka.keys[last];
	if ((float)k->frame <= t) {
		out = k->val;
		return;
	}
	int lo = 1, hi = last;
	while (lo < hi) {
		int mid = (lo + hi) / 2;
		PTN *m = &ka.keys[mid];
		if ((float)m->frame < t)
			lo = mid + 1;
		else
			hi = mid;
	}
	if (lo >= 2 && t < (float)ka[lo].frame)
		lo--;
	PTN *r = &ka.keys[lo];
	out = r->val;
}

void B2A::Manager::getValue(float &out, KeyArray<FLT> &ka, float t)
{
	int last = ka.n - 1;
	out = 0.0f;
	if (last <= 0)
		return;
	if (t <= (float)ka.keys[1].frame) {
		out = ka.keys[1].val;
		return;
	}
	FLT *k = &ka.keys[last];
	if ((float)k->frame <= t) {
		out = k->val;
		return;
	}
	int lo = 1, hi = last;
	while (lo < hi) {
		int mid = (lo + hi) / 2;
		FLT *m = &ka.keys[mid];
		if ((float)m->frame < t)
			lo = mid + 1;
		else
			hi = mid;
	}
	if (lo >= 2 && t < (float)ka[lo].frame)
		lo--;
	FLT *keys = ka.keys;
	FLT *r = &keys[lo];
	switch (r->type) {
	case 1:
		out = r->val;
		break;
	case 2:
		if (lo == last) {
			out = r->val;
			return;
		}
		{
			int j = lo + 1;
			FLT *n = &keys[j];
			float a, c;
			a = r->val;
			c = n->val;
			float len = (float)n->frame - (float)r->frame;
			float u = (t - (float)r->frame) / len;
			out = (c - a) * u + a;
		}
		break;
	case 3:
		break;
	}
}

void B2A::Manager::getValue(FVEC &out, KeyArray<FXY> &ka, float t)
{
	int last = ka.n - 1;
	FXY v;
	if (last <= 0)
		return;
	FXYKey *k = &ka.keys[1];
	if (t <= (float)k->frame) {
		v = k->val;
		out.Set(v.x, v.y, 0.0f, 0.0f);
		return;
	}
	k = &ka.keys[last];
	if ((float)k->frame <= t) {
		v = k->val;
		out.Set(v.x, v.y, 0.0f, 0.0f);
		return;
	}
	int lo = 1, hi = last;
	while (lo < hi) {
		int mid = (lo + hi) / 2;
		FXYKey *m = &ka.keys[mid];
		if ((float)m->frame < t)
			lo = mid + 1;
		else
			hi = mid;
	}
	if (lo >= 2 && t < (float)ka[lo].frame)
		lo--;
	FXYKey *keys = ka.keys;
	FXYKey *r = &keys[lo];
	switch (r->type) {
	case 1:
		v = r->val;
		out.Set(v.x, v.y, 0.0f, 0.0f);
		break;
	case 2:
		if (lo == last) {
			v = r->val;
			out.Set(v.x, v.y, 0.0f, 0.0f);
			return;
		}
		{
			int j = lo + 1;
			FXYKey *n = &keys[j];
			float a, c;
			a = r->val.x;
			c = n->val.x;
			float len = (float)n->frame - (float)r->frame;
			float u = (t - (float)r->frame) / len;
			out.x = (c - a) * u + a;
			a = ka[lo].val.y;
			c = ka[j].val.y;
			out.y = (c - a) * u + a;
		}
		break;
	case 3:
		break;
	}
}

void B2A::Manager::getValue(RGBA &out, KeyArray<RGBA> &ka, float t)
{
	RGBA d = { 0x80, 0x80, 0x80, 0x80 };
	out = d;
	int last = ka.n - 1;
	if (last <= 0)
		return;
	if (t <= (float)ka.keys[1].frame) {
		out = ka.keys[1].val;
		return;
	}
	RGBAKey *k = &ka.keys[last];
	if ((float)k->frame <= t) {
		out = k->val;
		return;
	}
	int lo = 1, hi = last;
	while (lo < hi) {
		int mid = (lo + hi) / 2;
		RGBAKey *m = &ka.keys[mid];
		if ((float)m->frame < t)
			lo = mid + 1;
		else
			hi = mid;
	}
	if (lo >= 2 && t < (float)ka[lo].frame)
		lo--;
	RGBAKey *keys = ka.keys;
	RGBAKey *r = &keys[lo];
	switch (r->type) {
	case 1:
		out = r->val;
		break;
	case 2:
		if (lo == last) {
			out = r->val;
			return;
		}
		{
			int j = lo + 1;
			RGBAKey *n = &keys[j];
			float len = (float)n->frame - (float)r->frame;
			float u = (t - (float)r->frame) / len;
			float a, c;
			a = (float)r->val.r;
			c = (float)n->val.r;
			out.r = (int)((c - a) * u + a);
			a = (float)ka[lo].val.g;
			c = (float)ka[j].val.g;
			out.g = (int)((c - a) * u + a);
			a = (float)ka[lo].val.b;
			c = (float)ka[j].val.b;
			out.b = (int)((c - a) * u + a);
			a = (float)ka[lo].val.a;
			c = (float)ka[j].val.a;
			out.a = (int)((c - a) * u + a);
		}
		break;
	case 3:
		break;
	}
}

B2A::Object::Object()
{
	cur._8 = 0;
	Clear();
	Refresh();
	enable = 0;
}
void B2A::Object::Clear()
{
	cur.pos.Set(0.0f, 0.0f, 0.0f, 0.0f);
	cur.rot = 0.0f;
	cur.scale.Set(D_00108F30, D_00108F30, 0.0f, 0.0f);
	cur.col = 0x80808080;
}

void B2A::Object::Refresh()
{
	prev = cur;
}
void B2A::Object::MoveTo(FVEC &v)
{
	cur.pos = v;
}

void B2A::Object::Scale(float x, float y)
{
	cur.scale.Set(x, y, 0.0f, 0.0f);
}

B2A::Player::Player(int i)
{
	Set(i);
}

B2A::Player::~Player()
{
	DeletePlayer(this);
}

void B2A::Player::Set(int i)
{
	scene = i;
	speed = D_00108F34;
	loop = 1;
	frame = 0;
	pause = 0;
	active = 0;
	f14 = 0;
}
