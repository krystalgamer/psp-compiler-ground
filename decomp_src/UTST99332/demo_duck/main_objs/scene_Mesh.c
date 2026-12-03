/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define SCENE_BVDATA_CREATE
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#define DEMO_STATICS_SGL
extern const char scene_mesh_err[] __asm__("D_0016BB38");     /* " *** error " */
extern const char scene_mesh_expr[] __asm__("D_0016BB60");    /* "_mesh" */
extern const char scene_mesh_file[] __asm__("D_0016BB68");    /* "../lib/scene/Mesh.h" */
extern const char scene_mesh_sp[] __asm__("D_0016BB7C");      /* " " */
extern const char scene_mesh_getData_name[] __asm__("_ZZN5scene4Mesh7getDataEvE19__PRETTY_FUNCTION___16BAAC");
/* BVdata::create's strings in this object */
extern const char scene_bvdata_warn[] __asm__("D_0016BA9C");         /* " *** warning " */
extern const char scene_bvdata_notvalid[] __asm__("D_0016BA58");     /* "! valid()" */
extern const char scene_bvdata_file[] __asm__("D_0016BA64");         /* "../lib/scene/BVdata.h" */
extern const char scene_bvdata_created[] __asm__("D_0016BA7C");      /* "bounding box already created" */
extern const char scene_bvdata_create_name[] __asm__("_ZZN5scene6BVdata6createEN3sgl2BV4TypeEE19__PRETTY_FUNCTION___16BA2C");
extern const char scene_bvdata_err[] __asm__("D_0016BB38");          /* " *** error " */
extern const char scene_bvdata_valid[] __asm__("D_0016BC44");        /* "valid()" */
extern const char scene_bvdata_sp[] __asm__("D_0016BB7C");           /* " " */
extern const char scene_bvdata_get_name[] __asm__("_ZZN5scene6BVdata3getEvE19__PRETTY_FUNCTION___16BBCC");
#define DEMO_TEMPLATE_DEFS
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor; cc1plus keys them to the
   first public symbol, the deferred-asm wrapper of the (still asm) first function */
__asm__(".globl _GLOBAL__I__ZN5scene4MeshC2ESsb\n_GLOBAL__I__ZN5scene4MeshC2ESsb = _GLOBAL__I__ZN5scene4MeshC2ESsb__asm");
__asm__(".globl _GLOBAL__D__ZN5scene4MeshC2ESsb\n_GLOBAL__D__ZN5scene4MeshC2ESsb = _GLOBAL__D__ZN5scene4MeshC2ESsb__asm");
SCENE_ALLOC_FIRST_USE
/* linkonce order: this object's .gnu.linkonce.t sections in Sony's link order */
SCENE_LINKONCE_ORDER(
    SCENE_LINKONCE(_ZNK5scene4Mesh11getTypeNameEv)
    SCENE_LINKONCE(_ZNK5scene4Mesh5cloneESs)
    SCENE_LINKONCE(_ZNK5scene4Mesh10isClonableEv)
    SCENE_LINKONCE(_ZN6common6handleIN5scene19MeshDataInterleaved10SharedDataEE10invalidateEv)
    SCENE_LINKONCE(_ZN6common6handleIN5scene19MeshDataInterleaved10VertexDataEE10invalidateEv)
    SCENE_LINKONCE(_ZSt13__destroy_auxIPN3sgl8PositionEEvT_S3_12__false_type)
    SCENE_LINKONCE(_ZNSt19_Bvector_alloc_baseISaIbELb1EE13_M_deallocateEv)
    SCENE_LINKONCE(_ZNSt6vectorIiSaIiEED1Ev)
    SCENE_LINKONCE(_ZN3sgl17StencilShadowDataC1Ev)
    SCENE_LINKONCE(_ZN6common6handleIN5scene19MeshDataInterleaved10SharedDataEED1Ev)
    SCENE_LINKONCE(_ZN6common6handleIN5scene19MeshDataInterleaved10VertexDataEED1Ev)
    SCENE_LINKONCE(_ZN6common6handleIN5scene19MeshDataInterleaved10SharedDataEED0Ev)
    SCENE_LINKONCE(_ZN6common6handleIN5scene19MeshDataInterleaved10VertexDataEED0Ev)
);

extern const char D_0016BA24[];
/* called, not inlined, by format() in the original */
void Mesh_destroy_mesh_data(scene::Mesh *) __asm__("_ZN5scene4Mesh17destroy_mesh_dataEv");

scene::Mesh::Mesh(std::string name, bool b) : Node(name, b), _mesh(new MeshData), _stencil(new sgl::StencilShadowData)
{
    set_default_name();
    _bvdata.create(sgl::BV::Type(0));
}

scene::Mesh::~Mesh()
{
    destroy_mesh_data();
    delete _stencil;
}

/* inline in the class (weak copies emitted with the vtable, in the object's tail) */
SGL_LINKONCE_BEGIN
inline const char *scene::Mesh::getTypeName() const
{
    return D_0016BA24;
}

inline bool scene::Mesh::isClonable() const
{
    return true;
}

inline common::handle<scene::Node> scene::Mesh::clone(std::string suffix) const
{
    std::string name = getBasename();
    name += suffix;
    common::handle<Mesh> h(new Mesh(name.c_str(), false));
    *h = *this;
    h->setName(name.c_str());
    h->_m._mapped = false;
    while (h->getParentCount())
        h->decrParentCount();
    return h;
}
SGL_LINKONCE_END

void scene::Mesh::destroy_mesh_data()
{
    if (_mesh) {
        delete _mesh;
        _mesh = 0;
    }
}

void scene::Mesh::draw(const TraversalVarStack &tvs)
{
    if (_mesh)
        _mesh->draw(tvs);
    else
        _interleaved.draw(tvs);
}

extern const char mesh_flatten_name[] __asm__("_ZZN5scene4Mesh7flattenERN4math14TransformStackEE19__PRETTY_FUNCTION__");
extern const char mesh_empty[] __asm__("D_0016BB44");
extern const char mesh_instance[] __asm__("D_0016BB10");
extern const char mesh_n3[] __asm__("D_0016BB80");
extern const char mesh_unit[] __asm__("D_0016BB90");
extern const char mesh_cpp[] __asm__("D_0016BB48");
void scene::Mesh::flatten(math::TransformStack &ts)
{
    if (_m._f24 & 1) {
        SCENE_ASSERT(false, scene_mesh_err, mesh_empty, mesh_cpp, mesh_flatten_name, 105, mesh_instance);
        return;
    }
    _m._f24 |= 1;
    math::matrix m = ts.top();
    for (std::vector<sgl::Position>::iterator p = getData().getPositions().begin(); p != getData().getPositions().end(); ++p)
        *p = sgl::Position(*p * m);
    math::matrix n = ts.top().transpose().inverse();
    for (std::vector<sgl::Normal>::iterator i = getData().getNormals().begin(); i != getData().getNormals().end(); ++i) {
        SCENE_ASSERT((*i)[3] == 0.f, scene_mesh_err, mesh_n3, mesh_cpp, mesh_flatten_name, 127, scene_mesh_sp);
        *i = sgl::Normal(*i * n);
        *i = sgl::Normal(math::normalize(*i));
        bool flattened_normal_has_unit_len = fabsf(math::length(*i) - 1.0f) < 1e-5f;
        SCENE_WARN(flattened_normal_has_unit_len, scene_bvdata_warn, mesh_unit, mesh_cpp, mesh_flatten_name, 145, scene_mesh_sp);
    }
}

extern const char mesh_calcbv_name[] __asm__("_ZZN5scene4Mesh6calcbvEvE19__PRETTY_FUNCTION__");
extern const char mesh_noverts[] __asm__("D_0016BC4C");
extern const char mesh_nl[] __asm__("D_0016BBEC");
extern const char mesh_hx[] __asm__("D_0016BC28");
extern const char mesh_hy[] __asm__("D_0016BC0C");
extern const char mesh_hz[] __asm__("D_0016BBF0");
void scene::Mesh::calcbv()
{
    SCENE_ASSERT(!getData().getVertices().empty(), scene_mesh_err, mesh_noverts, mesh_cpp, mesh_calcbv_name, 153, scene_mesh_sp);
    common::Log() << mesh_calcbv_name << scene_mesh_sp << getName() << mesh_nl;
    sgl::BV &bv = _bvdata.get();
    bv.start();
    for (unsigned int i = 0; i != getData().getVertices().size(); i++)
        bv.add(getData().getVertexPosition(i));
    bv.finish();
    const float *h = bv._h;
    SCENE_WARN(h[0] != 0.f, scene_bvdata_warn, mesh_hx, mesh_cpp, mesh_calcbv_name, 168, getName().c_str());
    SCENE_WARN(h[1] != 0.f, scene_bvdata_warn, mesh_hy, mesh_cpp, mesh_calcbv_name, 169, getName().c_str());
    SCENE_WARN(h[2] != 0.f, scene_bvdata_warn, mesh_hz, mesh_cpp, mesh_calcbv_name, 170, getName().c_str());
}

void scene::Mesh::format(unsigned int f)
{
    calcbv();
    if (f & 2)
        sgl::Mesh::calcStencilShadowData(*_stencil, getData());
    getData().finish();
    if (f & 1) {
        _interleaved.convert(getData());
        Mesh_destroy_mesh_data(this);
    }
}

/* instances used by the (asm) methods above */
template void common::handle<scene::MeshDataInterleaved::SharedData>::invalidate();
template void common::handle<scene::MeshDataInterleaved::VertexData>::invalidate();
template void std::_Bvector_alloc_base<std::allocator<bool>, true>::_M_deallocate();
template std::vector<int>::~vector();

/* from here on INCLUDE_ASM puts the asm in its own .gnu.linkonce.t section (written as
   INCLUDE_ASM so that splat keeps these functions as asm) */
#undef INCLUDE_ASM
#define INCLUDE_ASM(FOLDER, NAME) INCLUDE_ASM_LINKONCE(FOLDER, NAME)

/* the object's weak tail (linkonce copies), still asm */
#undef INCLUDE_ASM
#define INCLUDE_ASM INCLUDE_ASM_LINKONCE
/* an implicit constructor the (asm) Mesh constructors call: emitted through a discarded user */
void scene_Mesh_StencilShadowData_ref(void *p) __attribute__((section(".discard.instances")));
void scene_Mesh_StencilShadowData_ref(void *p)
{
    new (p) sgl::StencilShadowData;
}
