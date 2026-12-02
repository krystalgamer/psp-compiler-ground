/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#define DEMO_STATICS_SGL
/* the instances' own assert strings are literals (the unit's .rodata is carved); the shared " *** error " / " "
   belong to operator= (asm) */
#define SGL_PI_ASSERT(c, text, fn, line) \
    SGL_ASSERT(c, PrimitiveIndexNames<T>::err, DME_##text, "../lib/sgl/PrimitiveIndex.h", __PRETTY_FUNCTION__, line, \
               PrimitiveIndexNames<T>::sep)
#define DME_val_ge_0 "val >= 0"
#define DME_retval_size "_Retval.size() == num_vertices"
#define DME_tri_size "3 * ( _triangles.size() / 3 ) == _triangles.size()"
#define DME_count_n "count == _num_strips"
#define SGL_TEMPLATE_DEFS 1
#define DEMO_TEMPLATE_DEFS 1
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor, keyed to the .data variable draw_mesh_enabled
   (asm); cc1plus keys ours to the deferred-asm wrapper of the first function */
__asm__(".globl _GLOBAL__I_draw_mesh_enabled\n_GLOBAL__I_draw_mesh_enabled = _GLOBAL__I__ZN5scene19MeshDataInterleavedC2Ev__asm");
__asm__(".globl _GLOBAL__D_draw_mesh_enabled\n_GLOBAL__D_draw_mesh_enabled = _GLOBAL__D__ZN5scene19MeshDataInterleavedC2Ev__asm");

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/draw_mesh_enabled", _ZN5scene19MeshDataInterleavedC2Ev);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/draw_mesh_enabled", _ZN5scene19MeshDataInterleavedC1Ev);


scene::MeshDataInterleaved::MeshDataInterleaved(const MeshDataInterleaved &o)
{
    *this = o;
}


INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/draw_mesh_enabled", _ZN5scene19MeshDataInterleavedaSERKS0_);

std::vector<sh::VectorRGB> &scene::MeshDataInterleaved::getRadianceTransfers()
{
    return _shared->_shl._c;
}

const std::vector<sh::VectorRGB> &scene::MeshDataInterleaved::getRadianceTransfers() const
{
    return _shared->_shl._c;
}

extern "C" const char D_00169590[], D_0016958C[], D_001695B8[]; /* " *** error ", " ", "../lib/scene/MeshData.inter.cpp" (operator='s, asm) */

void scene::MeshDataInterleaved::convert_preserve(const MeshData &m)
{
    SharedData *s = _shared.operator->();
    if (s->_p6C)
        delete s->_p6C;
    s->_p6C = 0;
    s->_p6C = new DrawFuncIndex;
    _shared->_index = m.getPrims();
    _vertex->_va.extractFrom(m);
    if (!m._shl._c.empty()) {
        SGL_ASSERT(m._shl._c.size() == m.getVertices().size(), D_00169590,
                   "_Src.getRadianceTransfers().size() == _Src.getVertices().size()", D_001695B8, __PRETTY_FUNCTION__, 117,
                   D_0016958C);
        SharedData *d = _shared.operator->();
        d->_shl = m._shl;
        d->_light = m._f6C;
    }
}

void scene::MeshDataInterleaved::convert_expand(const MeshData &m)
{
    SharedData *s = _shared.operator->();
    if (s->_p6C)
        delete s->_p6C;
    s->_p6C = 0;
    s->_p6C = new DrawFuncNonIndex;
    _shared->_index = m.getPrims();
    std::vector<short> idx;
    _shared->_index.unfold(idx);
    common::Log() << "expand vertices " << m.getVertices().size() << " -> " << idx.size() << "\n";
    _vertex->_va.extractFrom(m, idx);
    if (_shared->_f67) {
        SGL_ASSERT(m._shl._c.size() == m.getVertices().size(), D_00169590,
                   "_Src.getRadianceTransfers().size() == _Src.getVertices().size()", D_001695B8, __PRETTY_FUNCTION__, 151,
                   D_0016958C);
        _shared->_shl._c.resize(idx.size());
        for (unsigned int vi = 0; vi != idx.size(); vi++) {
            SGL_ASSERT(vi < _shared->_shl._c.size(), D_00169590, "vi < _shared_data->_radiance_transfers.size()", D_001695B8,
                       __PRETTY_FUNCTION__, 157, D_0016958C);
            _shared->_shl._c[vi] = m._shl._c[idx[vi]];
        }
    }
}

void scene::MeshDataInterleaved::convert(const MeshData &m)
{
    _shared->_f67 = !m._shl._c.empty();
    _shared->_f65 = !m.getNormals().empty();
    _shared->_f64 = !m.getTexCoords().empty();
    _shared->_f66 = !m.getColors().empty();
    m.getPrims().check();
    convert_expand(m);
    SGL_ASSERT((unsigned int)(&(*_vertex->_va._v_ptr)[0]) % 16 == 0, D_00169590,
               "(unsigned int)( _vertex_data->_va.getBasePointer() ) % 16 == 0", D_001695B8, __PRETTY_FUNCTION__, 216, D_0016958C);
}

extern bool draw_mesh_enabled;

bool scene::MeshDataInterleaved::draw(const TraversalVarStack &t)
{
    bool r = false;
    SGL_ASSERT(_shared.valid(), D_00169590, "_shared_data.valid()", D_001695B8, __PRETTY_FUNCTION__, 224, D_0016958C);
    SGL_ASSERT(_vertex.valid(), D_00169590, "_vertex_data.valid()", D_001695B8, __PRETTY_FUNCTION__, 225, D_0016958C);
    _vertex->_va.use((Pass)t._pass);
    if (t._pass == 0)
        /* STAND-IN: the stack element's first 0x30 bytes are its sh::VectorRGB light */
        r = _vertex->_va.calcShlColors(reinterpret_cast<const sh::VectorRGB &>(t._stack.top()),
                                       static_cast<const sgl::TransferVectorVector &>(_shared->_shl._c)) != 0;
    const sgl::PrimitiveIndex<short> &idx = _shared->_index;
    vertex_formats::T2F_C4UB_N3F_V3F *v = &(*_vertex->_va._v_ptr)[0];
    if (draw_mesh_enabled) {
        SGL_ASSERT(_shared->_p6C, D_00169590, "_shared_data->_draw_func", D_001695B8, __PRETTY_FUNCTION__, 256, D_0016958C);
        _shared->_p6C->draw(v, idx);
    }
    return r;
}

void scene::DrawFuncIndex::draw(vertex_formats::T2F_C4UB_N3F_V3F *v, const sgl::PrimitiveIndex<short> &p)
{
    if (!p.tri().empty())
        sceGuDrawArray(3, 0x11FF, p.tri().size(), &p.tri()[0], v);
    for (int i = 0, k = 0; i != p.n; i++) {
        int len = p.strips()[k++];
        sceGuDrawArray(4, 0x11FF, len, &p.strips()[k], v);
        k += len;
    }
}

void scene::DrawFuncNonIndex::draw(vertex_formats::T2F_C4UB_N3F_V3F *v, const sgl::PrimitiveIndex<short> &p)
{
    if (!p.tri().empty())
        sceGuDrawArray(3, 0x1FF, p.tri().size(), 0, v);
    for (int i = 0, k = 0; i != p.n; i++) {
        int len = p.strips()[k++];
        sceGuDrawArray(4, 0x1FF, len, 0, v + p.strips()[k]);
        k += len;
    }
}

/* inline members / instances kept as asm: .gnu.linkonce.t (splat only sees `INCLUDE_ASM(`) */
#undef INCLUDE_ASM
#define INCLUDE_ASM INCLUDE_ASM_LINKONCE

SGL_LINKONCE_BEGIN
inline scene::MeshDataInterleaved::VertexData::~VertexData()
{
}

inline scene::MeshDataInterleaved::SharedData::~SharedData()
{
    if (_p6C)
        delete _p6C;
    _p6C = 0;
}
SGL_LINKONCE_END

/* the original's .gnu.linkonce.t order */
DEMO_LINKONCE_ORDER(DEMO_LINKONCE(_ZN3sgl14PrimitiveIndexIsEC1Ev)
                    DEMO_LINKONCE(_ZN6common6handleIN5scene19MeshDataInterleaved10SharedDataEEaSERKS4_)
                    DEMO_LINKONCE(_ZN6common6handleIN5scene19MeshDataInterleaved10VertexDataEEaSERKS4_)
                    DEMO_LINKONCE(_ZNSt6vectorIN14vertex_formats16T2F_C4UB_N3F_V3FESaIS1_EEaSERKS3_)
                    DEMO_LINKONCE(_ZN3sgl14PrimitiveIndexIsEaSIiEERS1_RKNS0_IT_EE)
                    DEMO_LINKONCE(_ZN3sgl14PrimitiveIndexIsE6unfoldERSt6vectorIsSaIsEE)
                    DEMO_LINKONCE(_ZNK3sgl14PrimitiveIndexIiE5checkEv)
                    DEMO_LINKONCE(_ZNK3sgl14PrimitiveIndexIsE3triEv)
                    DEMO_LINKONCE(_ZNK3sgl14PrimitiveIndexIsE6stripsEv)
                    DEMO_LINKONCE(_ZN3sgl14PrimitiveIndexIsE5clearEv)
                    DEMO_LINKONCE(_ZNK3sgl14PrimitiveIndexIiE6stripsEv)
                    DEMO_LINKONCE(_ZNK3sgl14PrimitiveIndexIiE3triEv)
                    DEMO_LINKONCE(_ZNK3sgl14PrimitiveIndexIsE13countVerticesEv)
                    DEMO_LINKONCE(_ZNSt6vectorIsSaIsEE7reserveEj)
                    DEMO_LINKONCE(_ZN3sgl14PrimitiveIndexIsE3triEv)
                    DEMO_LINKONCE(_ZN3sgl14PrimitiveIndexIsE6stripsEv)
                    DEMO_LINKONCE(_ZSt24__uninitialized_copy_auxIN9__gnu_cxx17__normal_iteratorIPKN14vertex_formats16T2F_C4UB_N3F_V3FESt6vectorIS3_SaIS3_EEEEPS3_ET0_T_SC_SB_12__false_type)
                    DEMO_LINKONCE(_ZNK3sgl14PrimitiveIndexIsE21countVerticesInStripsEv)
                    DEMO_LINKONCE(_ZNSt6vectorIsSaIsEE5eraseEN9__gnu_cxx17__normal_iteratorIPsS1_EES5_)
                    DEMO_LINKONCE(_ZNSt6vectorIsSaIsEE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPsS1_EERKs)
                    DEMO_LINKONCE(_ZNSt6vectorIsSaIsEE14_M_fill_insertEN9__gnu_cxx17__normal_iteratorIPsS1_EEjRKs)
                    DEMO_LINKONCE(_ZSt4fillIN9__gnu_cxx17__normal_iteratorIPsSt6vectorIsSaIsEEEEsEvT_S7_RKT0_)
                    DEMO_LINKONCE(_ZSt6fill_nIPsjsET_S1_T0_RKT1_)
                    DEMO_LINKONCE(_ZSt6fill_nIN9__gnu_cxx17__normal_iteratorIPsSt6vectorIsSaIsEEEEjsET_S7_T0_RKT1_)
                    DEMO_LINKONCE(_ZN5scene19MeshDataInterleaved10VertexDataD1Ev)
                    DEMO_LINKONCE(_ZN5scene19MeshDataInterleaved10VertexDataD0Ev)
                    DEMO_LINKONCE(_ZN5scene19MeshDataInterleaved10SharedDataD1Ev)
                    DEMO_LINKONCE(_ZN5scene19MeshDataInterleaved10SharedDataD0Ev));
/* the shared strings of the PrimitiveIndex<short>/<int> instances' asserts (operator= owns them) */
template<> const char sgl::PrimitiveIndexNames<short>::err[] __asm__("D_00169590");
template<> const char sgl::PrimitiveIndexNames<short>::sep[] __asm__("D_0016958C");
template<> const char sgl::PrimitiveIndexNames<int>::err[] __asm__("D_00169590");
template<> const char sgl::PrimitiveIndexNames<int>::sep[] __asm__("D_0016958C");

extern "C" void draw_mesh_enabled_instances(sgl::PrimitiveIndex<short> *s, sgl::PrimitiveIndex<int> *i, std::vector<short> *v, common::handle<scene::MeshDataInterleaved::SharedData> *hs, common::handle<scene::MeshDataInterleaved::VertexData> *hv, std::vector<vertex_formats::T2F_C4UB_N3F_V3F> *va, short n) __attribute__((section(".discard.asm")));
extern "C" void draw_mesh_enabled_instances(sgl::PrimitiveIndex<short> *s, sgl::PrimitiveIndex<int> *i, std::vector<short> *v, common::handle<scene::MeshDataInterleaved::SharedData> *hs, common::handle<scene::MeshDataInterleaved::VertexData> *hv, std::vector<vertex_formats::T2F_C4UB_N3F_V3F> *va, short n)
{
    sgl::PrimitiveIndex<short> p;
    const sgl::PrimitiveIndex<short> *cs = s;
    const sgl::PrimitiveIndex<int> *ci = i;
    *hs = *hs;
    *hv = *hv;
    *va = *va;
    *s = *i;
    s->unfold(*v);
    ci->check();
    cs->tri();
    cs->strips();
    s->clear();
    ci->strips();
    ci->tri();
    s->countVertices();
    v->resize(n);
    v->push_back(n);
}
