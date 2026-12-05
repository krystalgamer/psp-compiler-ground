/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#define DEMO_STATICS_SGL
#define DEMO_TEMPLATE_DEFS
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor; cc1plus keys them to the
   first public symbol, the deferred-asm wrapper of the (still asm) first function */
__asm__(".globl _GLOBAL__I__ZN5scene8MeshDataC2Ev\n_GLOBAL__I__ZN5scene8MeshDataC2Ev = _GLOBAL__I__ZN5scene8MeshDataC2Ev__asm");
__asm__(".globl _GLOBAL__D__ZN5scene8MeshDataC2Ev\n_GLOBAL__D__ZN5scene8MeshDataC2Ev = _GLOBAL__D__ZN5scene8MeshDataC2Ev__asm");
SCENE_ALLOC_FIRST_USE
/* linkonce order: this object's .gnu.linkonce.t sections in Sony's link order */
SCENE_LINKONCE_ORDER(
    SCENE_LINKONCE(_ZN4math4max_IfEET_S1_S1_)
    SCENE_LINKONCE(_ZN4math4min_IfEET_S1_S1_)
    SCENE_LINKONCE(_ZN5scene8MeshData26unfold_vertices_attributesISt6vectorIN3sgl8TexCoordESaIS4_EEEEbNS3_14VertexAttrEnumERT_)
    SCENE_LINKONCE(_ZN5scene8MeshData26unfold_vertices_attributesISt6vectorIN3sgl8PositionESaIS4_EEEEbNS3_14VertexAttrEnumERT_)
    SCENE_LINKONCE(_ZN5scene8MeshData26unfold_vertices_attributesISt6vectorIN3sgl5ColorESaIS4_EEEEbNS3_14VertexAttrEnumERT_)
    SCENE_LINKONCE(_ZN5scene8MeshData26unfold_vertices_attributesISt6vectorIN3sgl6NormalESaIS4_EEEEbNS3_14VertexAttrEnumERT_)
    SCENE_LINKONCE(_ZNSt6vectorIN3sgl8TexCoordESaIS1_EEaSERKS3_)
    SCENE_LINKONCE(_ZNSt6vectorIN3sgl8PositionESaIS1_EEaSERKS3_)
    SCENE_LINKONCE(_ZNSt6vectorIN3sgl6NormalESaIS1_EEaSERKS3_)
    SCENE_LINKONCE(_ZNSt6vectorIN3sgl5ColorESaIS1_EEaSERKS3_)
    SCENE_LINKONCE(_ZNSt6vectorIN3sgl6VertexESaIS1_EEaSERKS3_)
    SCENE_LINKONCE(_ZNSt6vectorIiSaIiEEaSERKS1_)
    SCENE_LINKONCE(_ZN3sgl6KdTreeINS_8PositionEE4findERKS1_Ri)
    SCENE_LINKONCE(_ZNK3sgl6KdTreeINS_8PositionEE11getNodeSizeEPNS_10KdTreeNodeE)
    SCENE_LINKONCE(_ZN3sgl6KdTreeINS_8PositionEE14getNodeElementEPNS_10KdTreeNodeEj)
    SCENE_LINKONCE(_ZNSt6vectorIN2sh9VectorRGBESaIS1_EEaSERKS3_)
    SCENE_LINKONCE(_ZN3sgl6KdTreeINS_8PositionEE8find_recEPNS_10KdTreeNodeERKS1_)
    SCENE_LINKONCE(_ZSt24__uninitialized_copy_auxIN9__gnu_cxx17__normal_iteratorIPKN3sgl8TexCoordESt6vectorIS3_SaIS3_EEEEPS3_ET0_T_SC_SB_12__false_type)
    SCENE_LINKONCE(_ZSt24__uninitialized_copy_auxIN9__gnu_cxx17__normal_iteratorIPKN3sgl8PositionESt6vectorIS3_SaIS3_EEEEPS3_ET0_T_SC_SB_12__false_type)
    SCENE_LINKONCE(_ZSt24__uninitialized_copy_auxIN9__gnu_cxx17__normal_iteratorIPKN3sgl6NormalESt6vectorIS3_SaIS3_EEEEPS3_ET0_T_SC_SB_12__false_type)
    SCENE_LINKONCE(_ZSt24__uninitialized_copy_auxIN9__gnu_cxx17__normal_iteratorIPKN3sgl5ColorESt6vectorIS3_SaIS3_EEEEPS3_ET0_T_SC_SB_12__false_type)
    SCENE_LINKONCE(_ZSt24__uninitialized_copy_auxIN9__gnu_cxx17__normal_iteratorIPKN3sgl6VertexESt6vectorIS3_SaIS3_EEEEPS3_ET0_T_SC_SB_12__false_type)
    SCENE_LINKONCE(_ZSt24__uninitialized_copy_auxIN9__gnu_cxx17__normal_iteratorIPKN2sh9VectorRGBESt6vectorIS3_SaIS3_EEEEPS3_ET0_T_SC_SB_12__false_type)
    SCENE_LINKONCE(_ZNK2sh6Vector5equalERKS0_f)
);

scene::MeshData::MeshData() : _fB5(false), _fB6(false), _fB7(false)
{
}

scene::MeshData::~MeshData()
{
}

namespace math {
template<class T> T max_(T, T);
template<class T> T min_(T, T);
}
extern const char D_0016BDDC_[] __asm__("D_00168EB4");
extern const char D_0016BE34_[] __asm__("D_00168F0C");
extern const char D_0016BE18_[] __asm__("D_00168EF0");
extern const char fin_expr[] __asm__("D_00168EC0");
extern const char fin_name[] __asm__("_ZZN5scene8MeshData6finishEvE19__PRETTY_FUNCTION__");
/* one helper called for r, g, b (the original keeps three separate address givs); max_/min_ are defined below the function, i.e. called out of line */
static inline float fin_clamp(const sh::Vector &v)
{
    float m = 0;
    for (int j = 1; j != 4; j++)
        m = math::max_(m, __builtin_fabsf(v[j]));
    return math::min_(m, 1.0f);
}
void scene::MeshData::finish()
{
    if (!_shl._c.empty()) {
        std::vector<sgl::Color> old;
        if (_fB7)
            old.swap(getColors());
        getColors().resize(_shl._c.size());
        SCENE_ASSERT(_shl._c.size() == _vertices.size(), D_0016BDDC_, fin_expr, D_0016BE18_, fin_name, 96, D_0016BE34_);
        int i = 0;
        for (std::vector<sgl::Vertex>::iterator v = _vertices.begin(); v != _vertices.end(); ++v, ++i) {
            if (!_fB7) {
                v->_attr[sgl::COL] = i;
                getColors()[i] = sgl::Color(1, 0, 1, 0);
                sgl::Color &c = getColors()[i];
                c.c[3] = (fin_clamp(_shl._c[i].r) + fin_clamp(_shl._c[i].g) + fin_clamp(_shl._c[i].b)) / 3;
            } else {
                if (v->_attr[sgl::COL] < (int)old.size() && v->_attr[sgl::COL] >= 0)
                    getColors()[i] = old[v->_attr[sgl::COL]];
                v->_attr[sgl::COL] = i;
            }
        }
    }
    _fB4 = !unfold_vertices_attributes(sgl::TEX, getTexCoords());
    unfold_vertices_attributes(sgl::POS, getPositions());
    unfold_vertices_attributes(sgl::COL, getColors());
    unfold_vertices_attributes(sgl::NOR, getNormals());
    if (_fB4)
        _tA8 = getTexCoords();
    _t9C.resize(_vertices.size());
    _fB5 = true;
}

void scene::MeshData::copy(const sgl::Mesh &m)
{
    _positions = m._positions;
    _normals = m._normals;
    _colors = m._colors;
    _texcoords = m._texcoords;
    _vertices = m._vertices;
    _prims = m._prims;
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/scene_MeshData", _ZN5scene8MeshData14recoverShldataERKN2sh14VerticesVectorERN3sgl6KdTreeINS5_8PositionEEE);

extern const char cvr_err[] __asm__("D_00168EB4");
extern const char cvr_sp[] __asm__("D_00168F0C");
extern const char cvr_file[] __asm__("D_00168EF0");
extern "C" const char D_001690FC[], D_00169128[], D_00169150[];
extern const char cvr_name[] __asm__("_ZZN5scene8MeshData28calc_vertex_refmap_texcoordsERKNS_17TraversalVarStackEE19__PRETTY_FUNCTION__");

void scene::MeshData::calc_vertex_refmap_texcoords(const TraversalVarStack &s)
{
    if (_normals.empty())
        return;
    SCENE_ASSERT(_vertices.size() == _t9C.size(), cvr_err, D_001690FC, cvr_file, cvr_name, 272, cvr_sp);
    std::vector<sgl::TexCoord>::iterator t = _t9C.begin();
    const math::vector_xyzw &eye = s._stack.top().v130;
    const math::matrix &m = s._stack.top().mF0;
    for (std::vector<sgl::Vertex>::iterator v = _vertices.begin(); v != _vertices.end(); ++v, ++t) {
        int p = v->_attr[sgl::POS];
        int n = v->_attr[sgl::NOR];
        SCENE_ASSERT(p >= 0 && p < (int)_positions.size(), cvr_err, D_00169128, cvr_file, cvr_name, 288, cvr_sp);
        SCENE_ASSERT(n >= 0 && n < (int)_normals.size(), cvr_err, D_00169150, cvr_file, cvr_name, 291, cvr_sp);
        const sgl::Position &P = _positions[p];
        const sgl::Normal &N = _normals[n];
        math::vector_xyzw e = eye - P;
        float zero = 0;
        e[3] = zero;
        e.normalize();
        math::vector_xyzw R = (N * 2.0f * math::dot(N, e) - e) * m;
        float a = acosf(R.z) * 0.31830987f;
        float k = a / sqrtf(R.x * R.x + R.y * R.y);
        t->x = (R.x * k + 1.0f) * 0.5f;
        t->y = (R.y * k + 1.0f) * 0.5f;
    }
}

/* lib/sh: the dot product of two SH coefficient vectors */
static inline float shl_dot(const sh::Vector &a, const sh::Vector &b)
{
    return a.v[0] * b.v[0] + a.v[1] * b.v[1] + a.v[2] * b.v[2] + a.v[3] * b.v[3];
}
extern "C" const char D_001691B8[], D_001691EC[];
extern const char cvs_name[] __asm__("_ZZN5scene8MeshData22calc_vertex_shl_colorsERKN2sh9VectorRGBEE19__PRETTY_FUNCTION__");
void scene::MeshData::calc_vertex_shl_colors(const sh::VectorRGB &light)
{
    if (_shl._c.empty())
        return;
    if (_f6C.r.equal(light.r, 1e-4f) && _f6C.g.equal(light.g, 1e-4f) && _f6C.b.equal(light.b, 1e-4f))
        return;
    SCENE_ASSERT(_shl._c.size() == getVertices().size(), D_0016BDDC_, D_001691B8, D_0016BE18_, cvs_name, 328, D_0016BE34_);
    SCENE_ASSERT(_shl._c.size() == getColors().size(), D_0016BDDC_, D_001691EC, D_0016BE18_, cvs_name, 329, D_0016BE34_);
    std::vector<sgl::Color>::iterator c = _colors.begin();
    for (std::vector<sh::VectorRGB>::iterator i = _shl._c.begin(); i != _shl._c.end(); ++i, ++c) {
        c->c[0] = shl_dot(light.r, i->r);
        c->c[1] = shl_dot(light.g, i->g);
        c->c[2] = shl_dot(light.b, i->b);
    }
    _shl._valid = true;
    _f6C = light;
}

extern "C" {
void glEnable(unsigned int);
void glDisable(unsigned int);
void glEnableClientState(unsigned int);
void glColorPointer(int, unsigned int, int, const void *);
void glNormalPointer(unsigned int, int, const void *);
void glTexCoordPointer(int, unsigned int, int, const void *);
void glVertexPointer(int, unsigned int, int, const void *);
void glDrawElements(unsigned int, int, unsigned int, const void *);
}
extern const char MDd_text[] __asm__("D_00169274");
extern const char MDd_msg[] __asm__("D_0016925C");
extern const char MDd_name[] __asm__("_ZZN5scene8MeshData4drawERKNS_17TraversalVarStackEE19__PRETTY_FUNCTION__");
void scene::MeshData::draw(const TraversalVarStack &s)
{
    SCENE_ASSERT(_fB5, D_0016BDDC_, MDd_text, D_0016BE18_, MDd_name, 409, MDd_msg);
    if (s._pass == 0) {
        if (_fB4)
            copy_texcoord(_tA8);
        /* STAND-IN: the stack element's first 0x30 bytes are the light's SH coefficients */
        calc_vertex_shl_colors(*(const sh::VectorRGB *)&s._stack.top());
    } else if (s._pass == 1) {
        calc_vertex_refmap_texcoords(s);
        copy_texcoord(_t9C);
    }
    glEnable(0x8074);
    glEnableClientState(0x8076);
    glEnableClientState(0x8075);
    glEnableClientState(0x8074);
    glEnableClientState(0x8078);
    glColorPointer(3, 0x1406, 16, &getColors()[0]);
    glNormalPointer(0x1406, 16, &getNormals()[0]);
    glTexCoordPointer(2, 0x1406, 8, &getTexCoords()[0]);
    glVertexPointer(3, 0x1406, 16, &getPositions()[0]);
    glDrawElements(4, _prims.tri().size(), 0x1405, &_prims.tri()[0]);
    for (int i = 0, k = 0; i != _prims.n; i++) {
        int n = _prims.strips()[k++];
        glDrawElements(5, n, 0x1405, &_prims.strips()[k]);
        k += n;
    }
    glDisable(0x8074);
}

extern const char MD_err[] __asm__("D_00168EB4");
extern const char MD_sp[] __asm__("D_00168F0C");
extern const char MD_file[] __asm__("D_00168EF0");           /* "../lib/scene/MeshData.cpp" */
extern const char MD_ctc_expr[] __asm__("D_001692C0");
extern const char MD_ctc_name[] __asm__("_ZZN5scene8MeshData13copy_texcoordERKSt6vectorIN3sgl8TexCoordESaIS3_EEE19__PRETTY_FUNCTION__");
void scene::MeshData::copy_texcoord(const std::vector<sgl::TexCoord> &t)
{
    std::vector<sgl::TexCoord>::const_iterator s = t.begin();
    SGL_ASSERT(getTexCoords().size() == t.size(), MD_err, MD_ctc_expr, MD_file, MD_ctc_name, 514, MD_sp);
    std::vector<sgl::TexCoord>::iterator d = getTexCoords().begin();
    for (; s != t.end(); ++s, ++d)
        *d = *s;
}

void scene::MeshData::clear()
{
    *this = MeshData();
}

/* instances used by the (asm) methods above */
namespace math {
template<class T> T max_(T a, T b)
{
    return a < b ? b : a;
}
template<class T> T min_(T a, T b)
{
    return a < b ? a : b;
}
template float max_<float>(float, float);
template float min_<float>(float, float);
}
namespace std {
template vector<sgl::TexCoord> &vector<sgl::TexCoord>::operator=(const vector<sgl::TexCoord> &);
template vector<sgl::Position> &vector<sgl::Position>::operator=(const vector<sgl::Position> &);
template vector<sgl::Normal> &vector<sgl::Normal>::operator=(const vector<sgl::Normal> &);
template vector<sgl::Color> &vector<sgl::Color>::operator=(const vector<sgl::Color> &);
template vector<sgl::Vertex> &vector<sgl::Vertex>::operator=(const vector<sgl::Vertex> &);
template vector<int> &vector<int>::operator=(const vector<int> &);
template vector<sh::VectorRGB> &vector<sh::VectorRGB>::operator=(const vector<sh::VectorRGB> &);
}

/* KdTree<Position> members held by this object (lib/sgl/KdTree.h; this object's copies of the strings) */
extern const char MD_KD_err[] __asm__("D_00168EB4");         /* " *** error " */
extern const char MD_KD_sep[] __asm__("D_00168F0C");         /* " " */
extern const char MD_KD_file[] __asm__("D_00169348");        /* "../lib/sgl/KdTree.h" */
extern const char MD_KD_i[] __asm__("D_001693D8");           /* "i >=0 && i < _Node->_size" */
extern const char MD_KD_begin[] __asm__("D_001693F4");       /* "_Node->_begin + i < _reindex.size()" */
extern const char MD_KD_node[] __asm__("D_0016933C");        /* "node != 0" */
extern const char MD_KD_node_size[] __asm__("D_0016935C");   /* "node->_size != 0" */
extern const char MD_KD_children[] __asm__("D_00169478");    /* "_Node->_left != 0 && _Node->_right != 0" */
extern const char MD_KD_axis[] __asm__("D_001694A0");        /* "_Node->_longest_axis != -1" */
extern const char MD_KD_Node[] __asm__("D_001694BC");        /* "_Node != 0" */
extern const char MD_KD_find_name[] __asm__("_ZZN3sgl6KdTreeINS_8PositionEE4findERKS1_RiE19__PRETTY_FUNCTION___1692EC");
extern const char MD_KD_find_rec_name[] __asm__("_ZZN3sgl6KdTreeINS_8PositionEE8find_recEPNS_10KdTreeNodeERKS1_E19__PRETTY_FUNCTION___169418");
extern const char MD_KD_getNodeElement_name[] __asm__("_ZZN3sgl6KdTreeINS_8PositionEE14getNodeElementEPNS_10KdTreeNodeEjE19__PRETTY_FUNCTION__");
#define MD_KD_ASSERT(c, text, fn, line) SGL_ASSERT(c, MD_KD_err, text, MD_KD_file, fn, line, MD_KD_sep)
namespace sgl {
/* T's coordinate i (T by value, as in KdTree.h) */
template<class T> inline float &kd_coord(T &v, int i) { return ((float *)&v)[i]; }
template<class T> inline float kd_coord_value(T v, int i) { return kd_coord(v, i); }

template<class T> KdTreeNode *KdTree<T>::find(const T &p, int &retval)
{
    KdTreeNode *node = find_rec(&_root, p);
    MD_KD_ASSERT(node != 0, MD_KD_node, MD_KD_find_name, 532);
    MD_KD_ASSERT(node->_size != 0, MD_KD_node_size, MD_KD_find_name, 533);
    retval = _partitioned_items[node->_start];
    return node;
}

template<class T> unsigned int KdTree<T>::getNodeSize(KdTreeNode *_Node) const
{
    return (unsigned int)_Node->_size;
}

template<class T> unsigned int KdTree<T>::getNodeElement(KdTreeNode *_Node, unsigned int i)
{
    MD_KD_ASSERT(i >= 0 && i < (unsigned int)_Node->_size, MD_KD_i, MD_KD_getNodeElement_name, 181);
    MD_KD_ASSERT(_Node->_start + i < _partitioned_items.size(), MD_KD_begin, MD_KD_getNodeElement_name, 182);
    return _partitioned_items[_Node->_start + i];
}

template<class T> KdTreeNode *KdTree<T>::find_rec(KdTreeNode *_Node, const T &p)
{
    MD_KD_ASSERT(_Node != 0, MD_KD_Node, MD_KD_find_rec_name, 491);
    if (_Node->_leaf)
        return _Node;
    MD_KD_ASSERT(_Node->_left != 0 && _Node->_right != 0, MD_KD_children, MD_KD_find_rec_name, 495);
    MD_KD_ASSERT(_Node->_longest_axis != -1, MD_KD_axis, MD_KD_find_rec_name, 497);
    if (kd_coord_value(p, _Node->_longest_axis) <= _Node->_split)
        return find_rec(_Node->_left, p);
    return find_rec(_Node->_right, p);
}

template KdTreeNode *KdTree<Position>::find(const Position &, int &);
template unsigned int KdTree<Position>::getNodeSize(KdTreeNode *) const;
template unsigned int KdTree<Position>::getNodeElement(KdTreeNode *, unsigned int);
template KdTreeNode *KdTree<Position>::find_rec(KdTreeNode *, const Position &);
}

/* from here on INCLUDE_ASM puts the asm in its own .gnu.linkonce.t section (written as
   INCLUDE_ASM so that splat keeps these functions as asm) */
#undef INCLUDE_ASM
#define INCLUDE_ASM(FOLDER, NAME) INCLUDE_ASM_LINKONCE(FOLDER, NAME)

/* the object's weak tail (linkonce copies), still asm */
#undef INCLUDE_ASM
#define INCLUDE_ASM INCLUDE_ASM_LINKONCE
template<class V> bool scene::MeshData::unfold_vertices_attributes(sgl::VertexAttrEnum a, V &v)
{
    bool empty = v.empty();
    V nv(_vertices.size());
    int i = 0;
    for (std::vector<sgl::Vertex>::iterator it = _vertices.begin(); it != _vertices.end(); ++it, ++i) {
        int k = it->_attr[a];
        it->_attr[a] = -1;
        if (k >= 0 && k < (int)v.size()) {
            it->_attr[a] = i;
            nv[i] = v[k];
        }
    }
    v.swap(nv);
    return empty;
}
/* its four instances are called by asm functions only: instantiated (at the end of the unit, after its
   functions: unfold<Position>'s 1.0f follows their pools) from a discarded function */
extern "C" void scene_MeshData_unfold_refs(scene::MeshData &m, std::vector<sgl::TexCoord> &t, std::vector<sgl::Position> &p,
                                           std::vector<sgl::Color> &c, std::vector<sgl::Normal> &n)
    __attribute__((section(".discard.asm")));
extern "C" void scene_MeshData_unfold_refs(scene::MeshData &m, std::vector<sgl::TexCoord> &t, std::vector<sgl::Position> &p,
                                           std::vector<sgl::Color> &c, std::vector<sgl::Normal> &n)
{
    m.unfold_vertices_attributes(sgl::TEX, t);
    m.unfold_vertices_attributes(sgl::POS, p);
    m.unfold_vertices_attributes(sgl::COL, c);
    m.unfold_vertices_attributes(sgl::NOR, n);
}
SGL_LINKONCE_BEGIN
inline bool sh::Vector::equal(const Vector &o, float eps) const
{
    if (fabsf(o.v[0] - v[0]) > eps)
        return false;
    if (fabsf(o.v[1] - v[1]) > eps)
        return false;
    if (fabsf(o.v[2] - v[2]) > eps)
        return false;
    if (fabsf(o.v[3] - v[3]) > eps)
        return false;
    return true;
}
SGL_LINKONCE_END
/* sh::Vector::equal's out-of-line copy: its callers are still asm (address taken in a discarded function) */
extern "C" void scene_MeshData_equal_ref() __attribute__((section(".discard.asm")));
extern "C" void scene_MeshData_equal_ref()
{
    static bool (sh::Vector::*p)(const sh::Vector &, float) const __attribute__((section(".discard.data"))) = &sh::Vector::equal;
    __asm__ volatile("" : : "m"(p));
}
