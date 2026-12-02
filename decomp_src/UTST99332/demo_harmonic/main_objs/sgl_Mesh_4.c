/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define SGL_TEMPLATE_DEFS 1
/* Subdivide's Position(vector_xyzw) uses its pool's 1.0f (the unit's .rodata is asm) */
extern const float D_0016C0E4;
#define SGL_POSITION_ONE D_0016C0E4
/* Mesh::finish()'s Position p[3] uses its own pool's 1.0f */
extern const float D_0016C0BC;
#define SGL_POSITION_DEFAULT_ONE D_0016C0BC
#include "../main.hpp"

/* this object's .gnu.linkonce.t sections in the original's order */
DEMO_LINKONCE_ORDER(
    DEMO_LINKONCE(_ZN3sgl14PrimitiveIndexIiEC1Ev)
    DEMO_LINKONCE(_ZN3sgl4Mesh22removeUsusedAttributesISt6vectorINS_8PositionESaIS3_EES3_EEvNS_14VertexAttrEnumERT_)
    DEMO_LINKONCE(_ZN3sgl4Mesh22removeUsusedAttributesISt6vectorINS_6NormalESaIS3_EES3_EEvNS_14VertexAttrEnumERT_)
    DEMO_LINKONCE(_ZN3sgl4Mesh22removeUsusedAttributesISt6vectorINS_5ColorESaIS3_EES3_EEvNS_14VertexAttrEnumERT_)
    DEMO_LINKONCE(_ZN3sgl4Mesh22removeUsusedAttributesISt6vectorINS_8TexCoordESaIS3_EES3_EEvNS_14VertexAttrEnumERT_)
    DEMO_LINKONCE(_ZN3sgl4Mesh23quantizeVertexAttributeISt6vectorINS_8PositionESaIS3_EES3_EEvNS_14VertexAttrEnumERT_jbf)
    DEMO_LINKONCE(_ZN3sgl4Mesh23quantizeVertexAttributeISt6vectorINS_8TexCoordESaIS3_EES3_EEvNS_14VertexAttrEnumERT_jbf)
    DEMO_LINKONCE(_ZN3sgl4Mesh23quantizeVertexAttributeISt6vectorINS_5ColorESaIS3_EES3_EEvNS_14VertexAttrEnumERT_jbf)
    DEMO_LINKONCE(_ZN3sgl4Mesh23quantizeVertexAttributeISt6vectorINS_6NormalESaIS3_EES3_EEvNS_14VertexAttrEnumERT_jbf)
    DEMO_LINKONCE(_ZNSt6vectorIN3sgl4EdgeESaIS1_EE7reserveEj)
    DEMO_LINKONCE(_ZNSt6vectorIN3sgl15VarlenListsList4ListESaIS2_EE5eraseEN9__gnu_cxx17__normal_iteratorIPS2_S4_EES8_)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_8PositionEEC1ERSt6vectorIS1_SaIS1_EEif)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_8PositionEE4findERKS1_)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_8TexCoordEEC1ERSt6vectorIS1_SaIS1_EEif)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_8TexCoordEE4findERKS1_)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_5ColorEEC1ERSt6vectorIS1_SaIS1_EEif)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_5ColorEE4findERKS1_)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_6NormalEEC1ERSt6vectorIS1_SaIS1_EEif)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_6NormalEE4findERKS1_)
    DEMO_LINKONCE(_ZNSt6vectorIN3sgl4EdgeESaIS1_EE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPS1_S3_EERKS1_)
    DEMO_LINKONCE(_ZNSt6vectorIiSaIiEE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPiS1_EERKi)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_8PositionEE5buildEPNS_10KdTreeNodeEj)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_8TexCoordEE5buildEPNS_10KdTreeNodeEj)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_8TexCoordEE4findERKS1_Ri)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_5ColorEE5buildEPNS_10KdTreeNodeEj)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_5ColorEE4findERKS1_Ri)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_6NormalEE5buildEPNS_10KdTreeNodeEj)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_6NormalEE4findERKS1_Ri)
    DEMO_LINKONCE(_ZNSt8_Rb_treeIN3sgl6VertexESt4pairIKS1_jESt10_Select1stIS4_ESt4lessIS1_ESaIS4_EE8_M_eraseEPSt13_Rb_tree_nodeIS4_E)
    DEMO_LINKONCE(_ZNSt8_Rb_treeIN3sgl6VertexESt4pairIKS1_jESt10_Select1stIS4_ESt4lessIS1_ESaIS4_EE11lower_boundERS3_)
    DEMO_LINKONCE(_ZNSt8_Rb_treeIN3sgl6VertexESt4pairIKS1_jESt10_Select1stIS4_ESt4lessIS1_ESaIS4_EE13insert_uniqueESt17_Rb_tree_iteratorIS4_RS4_PS4_ERKS4_)
    DEMO_LINKONCE(_ZNSt6vectorIN3sgl15VarlenListsList4ListESaIS2_EE14_M_fill_insertEN9__gnu_cxx17__normal_iteratorIPS2_S4_EEjRKS2_)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_8PositionEE19compute_longest_boxEPNS_10KdTreeNodeE)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_8PositionEE12node_elementEPNS_10KdTreeNodeEj)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_8PositionEE19merge_node_elementsEPNS_10KdTreeNodeE)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_8TexCoordEE19compute_longest_boxEPNS_10KdTreeNodeE)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_8TexCoordEE12node_elementEPNS_10KdTreeNodeEj)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_8TexCoordEE19merge_node_elementsEPNS_10KdTreeNodeE)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_8TexCoordEE8find_recEPNS_10KdTreeNodeERKS1_)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_5ColorEE19compute_longest_boxEPNS_10KdTreeNodeE)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_5ColorEE12node_elementEPNS_10KdTreeNodeEj)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_5ColorEE19merge_node_elementsEPNS_10KdTreeNodeE)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_5ColorEE8find_recEPNS_10KdTreeNodeERKS1_)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_6NormalEE19compute_longest_boxEPNS_10KdTreeNodeE)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_6NormalEE12node_elementEPNS_10KdTreeNodeEj)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_6NormalEE19merge_node_elementsEPNS_10KdTreeNodeE)
    DEMO_LINKONCE(_ZN3sgl6KdTreeINS_6NormalEE8find_recEPNS_10KdTreeNodeERKS1_)
    DEMO_LINKONCE(_ZNSt8_Rb_treeIN3sgl6VertexESt4pairIKS1_jESt10_Select1stIS4_ESt4lessIS1_ESaIS4_EE9_M_insertEPSt18_Rb_tree_node_baseSC_RKS4_)
    DEMO_LINKONCE(_ZNSt8_Rb_treeIN3sgl6VertexESt4pairIKS1_jESt10_Select1stIS4_ESt4lessIS1_ESaIS4_EE13insert_uniqueERKS4_)
    DEMO_LINKONCE(_ZNSt6vectorIN3sgl8TriangleESaIS1_EE14_M_fill_insertEN9__gnu_cxx17__normal_iteratorIPS1_S3_EEjRKS1_)
    DEMO_LINKONCE(_ZNSt6vectorIN3sgl4EdgeESaIS1_EE14_M_fill_insertEN9__gnu_cxx17__normal_iteratorIPS1_S3_EEjRKS1_)
    DEMO_LINKONCE(_ZSt24__uninitialized_copy_auxIPN3sgl4EdgeES2_ET0_T_S4_S3_12__false_type)
    DEMO_LINKONCE(_ZSt24__uninitialized_copy_auxIN9__gnu_cxx17__normal_iteratorIPN3sgl4EdgeESt6vectorIS3_SaIS3_EEEES8_ET0_T_SA_S9_12__false_type)
    DEMO_LINKONCE(_ZSt4fillIN9__gnu_cxx17__normal_iteratorIPN3sgl15VarlenListsList4ListESt6vectorIS4_SaIS4_EEEES4_EvT_SA_RKT0_)
    DEMO_LINKONCE(_ZSt4fillIN9__gnu_cxx17__normal_iteratorIPN3sgl8TriangleESt6vectorIS3_SaIS3_EEEES3_EvT_S9_RKT0_)
    DEMO_LINKONCE(_ZSt4fillIN9__gnu_cxx17__normal_iteratorIPN3sgl4EdgeESt6vectorIS3_SaIS3_EEEES3_EvT_S9_RKT0_)
    DEMO_LINKONCE(_ZSt24__uninitialized_copy_auxIPN3sgl15VarlenListsList4ListES3_ET0_T_S5_S4_12__false_type)
    DEMO_LINKONCE(_ZSt26__uninitialized_fill_n_auxIPN3sgl15VarlenListsList4ListEjS2_ET_S4_T0_RKT1_12__false_type)
    DEMO_LINKONCE(_ZSt24__uninitialized_copy_auxIN9__gnu_cxx17__normal_iteratorIPN3sgl15VarlenListsList4ListESt6vectorIS4_SaIS4_EEEES5_ET0_T_SB_SA_12__false_type)
    DEMO_LINKONCE(_ZSt24__uninitialized_copy_auxIN9__gnu_cxx17__normal_iteratorIPN3sgl15VarlenListsList4ListESt6vectorIS4_SaIS4_EEEES9_ET0_T_SB_SA_12__false_type)
    DEMO_LINKONCE(_ZSt26__uninitialized_fill_n_auxIN9__gnu_cxx17__normal_iteratorIPN3sgl15VarlenListsList4ListESt6vectorIS4_SaIS4_EEEEjS4_ET_SA_T0_RKT1_12__false_type)
    DEMO_LINKONCE(_ZSt26__uninitialized_fill_n_auxIPN3sgl8TriangleEjS1_ET_S3_T0_RKT1_12__false_type)
    DEMO_LINKONCE(_ZSt26__uninitialized_fill_n_auxIN9__gnu_cxx17__normal_iteratorIPN3sgl8TriangleESt6vectorIS3_SaIS3_EEEEjS3_ET_S9_T0_RKT1_12__false_type)
    DEMO_LINKONCE(_ZSt26__uninitialized_fill_n_auxIPN3sgl4EdgeEjS1_ET_S3_T0_RKT1_12__false_type)
    DEMO_LINKONCE(_ZSt24__uninitialized_copy_auxIN9__gnu_cxx17__normal_iteratorIPN3sgl4EdgeESt6vectorIS3_SaIS3_EEEES4_ET0_T_SA_S9_12__false_type)
    DEMO_LINKONCE(_ZSt26__uninitialized_fill_n_auxIN9__gnu_cxx17__normal_iteratorIPN3sgl4EdgeESt6vectorIS3_SaIS3_EEEEjS3_ET_S9_T0_RKT1_12__false_type)
);

extern const char D_0016C198[];     /* " *** error " */
extern const char D_0016C238[];     /* " " */
extern const char D_0016C398[];     /* "../lib/sgl/VarlenListsList.h" */
extern const char D_0016C414[];     /* "_List < _n" */
extern const char D_0016C1B0[];     /* "../lib/sgl/Mesh.finish.cpp" */
extern const char D_0016C1E4[];     /* "\n" */
extern const char D_0016C54C[];
extern const char D_0016C574[];
extern const char D_0016C5A8[];     /* "didn't find edge p" */
extern const char D_0016C5BC[];     /* " p" */
extern const char D_0016C5C0[];     /* " in triangle " */
extern const char findTriangleEdge_name[] __asm__("_ZZNK3sgl4Mesh16findTriangleEdgeEiiiE19__PRETTY_FUNCTION__");
extern const char D_0016C23C[];     /* "_finish" */
extern const char explodeTriangleVertices_name[] __asm__("_ZZN3sgl4Mesh23explodeTriangleVerticesEvE19__PRETTY_FUNCTION__");
extern const char D_0016C134[];     /* "" */
extern const char D_0016C1CC[];     /* "num (graph) edges     " */
extern const char D_0016C1E8[];     /* "num (graph) triangles " */
extern const char D_0016C7B0[];
extern const char D_0016C7EC[];     /* "num < 9" */
extern const char D_0016C7F4[];
extern const char searchCommonPosPair_name[] __asm__("_ZZN3sgl4Mesh19searchCommonPosPairEiiRiS1_E19__PRETTY_FUNCTION__");
#define FINISH_ASSERT(c, text, fn, line) SGL_ASSERT(c, D_0016C198, text, D_0016C1B0, fn, line, D_0016C238)
#define VLL_ASSERT(c, text, fn, line) SGL_ASSERT(c, D_0016C198, text, D_0016C398, fn, line, D_0016C238)

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_Mesh_4", _Z41__static_initialization_and_destruction_0ii_B3EAC);

extern const float D_0016C0C0;      /* 1.e-5f */
extern const char D_0016C138[];     /* " flat triangles found!\n" */
extern const char D_0016C150[];     /* "no normal vector data in the mesh\n" */
extern const char D_0016C174[];     /* "finish() has already been called" */
extern const char D_0016C1A4[];     /* "! _finish" */
extern const char pf_finish[] __asm__("_ZZN3sgl4Mesh6finishERKNS_10MeshParamsEE19__PRETTY_FUNCTION__");
namespace sgl {
void Subdivide(MeshBuilder &, int, Position *, Normal *, bool, Color *, bool, TexCoord *, bool);
}
void sgl::Mesh::finish(const MeshParams &params)
{
    SGL_ASSERT(!_finish, D_0016C198, D_0016C1A4, D_0016C1B0, pf_finish, 37, D_0016C174);
    if (params.get(ParamsBool(18)))
        reverseTrianglesVertices();
    if (params.get(ParamsBool(19)))
        reverseVerticesNormals();
    if (params.get(ParamsInt(0)) > 0) {
        MeshBuilder mb(*this, true);
        mb.begin(InputMode(1), BeginMode(1));
        std::vector<Triangle> tris(_triangles);
        _triangles.clear();
        bool has_c = !getColors().empty();
        bool has_n = !getNormals().empty();
        bool has_t = !getTexCoords().empty();
        for (std::vector<Triangle>::const_iterator t = tris.begin(); t != tris.end(); ++t) {
            Position p[3];
            Normal n[3];
            Color c[3];
            TexCoord tc[3];
            for (int j = 0; j < 3; j++) {
                int vi = (*t)[j];
                p[j] = getVertexPosition(vi);
                c[j] = getVertexColor(vi);
                n[j] = getVertexNormal(vi);
                tc[j] = getVertexTexCoord(vi);
            }
            Subdivide(mb, params.get(ParamsInt(0)), p, n, has_n, c, has_c, tc, has_t);
        }
        mb.end();
    }
    _finish = true;
    if (params.get(ParamsBool(8)))
        for (std::vector<Color>::iterator c = _colors.begin(); c != _colors.end(); ++c) {
            math::vector_xyzw v = params.get(ParamsFloat4(0));
            *c = Color(v.x, v.y, v.z, v.w);
        }
    if (params.get(ParamsBool(12)))
        discardColors();
    if (params.get(ParamsBool(10)))
        discardNormals();
    if (params.get(ParamsBool(11)))
        discardTexCoords();
    if ((params.get(ParamsBool(1)) && getNormals().empty()) || params.get(ParamsBool(0))) {
        if (getNormals().empty())
            common::Log() << D_0016C150;
        calcNormals(params.get(ParamsFloat(0)));
    }
    if (params.get(ParamsBool(2)))
        quantizePositions(true, params.get(ParamsFloat(2)));
    if (params.get(ParamsBool(3)))
        quantizeNormals(true, params.get(ParamsFloat(3)));
    if (params.get(ParamsBool(4)))
        quantizeTexCoords(true, params.get(ParamsFloat(4)));
    if (params.get(ParamsBool(5)))
        quantizeColors(true, params.get(ParamsFloat(5)));
    if (params.get(ParamsBool(7))) {
        size_t n = removeFlatTriangles(D_0016C0C0);
        if (n)
            common::Log() << n << D_0016C138;
    }
    check_duplicate_pos_index();
    if (params.get(ParamsBool(6)))
        quantizeVertices(true);
    if (params.get(ParamsBool(13)))
        calcEdges(15);
    if (params.get(ParamsBool(14)))
        calcHardNormals(_tnormals);
    if (params.get(ParamsBool(15)))
        calcPrimitives(params);
    if (params.get(ParamsBool(20)))
        print(D_0016C134);
}

void sgl::Mesh::print(std::string name)
{
    if (name != D_0016C134)
        common::Log() << name;
    CoreMesh::print(name);
    if (!getTriangles().empty())
        common::Log() << D_0016C1E8 << (unsigned int)getTriangles().size() << D_0016C1E4;
    if (!getEdges().empty())
        common::Log() << D_0016C1CC << (unsigned int)getEdges().size() << D_0016C1E4;
}

/* lib/sgl/Mesh.h: Mesh's template members */
extern const char MESH_H_file[] __asm__("D_0016CBF4");         /* "../lib/sgl/Mesh.h" */
extern const char MESH_H_index_n[] __asm__("D_0016CC08");      /* "index < (int)n" */
extern const char MESH_H_index_range[] __asm__("D_0016CC18");  /* "index >=0 && index < (int)n" */
namespace sgl {
template<class T> struct MeshTemplateNames {
    static const char removeUsusedAttributes[], quantizeVertexAttribute[];
};
}
#define MESH_TEMPLATE_NAMES(T, M) \
    template<> const char sgl::MeshTemplateNames<sgl::T>::removeUsusedAttributes[] __asm__( \
        "_ZZN3sgl4Mesh22removeUsusedAttributesISt6vectorI" M "SaIS3_EES3_EEvNS_14VertexAttrEnumERT_E19__PRETTY_FUNCTION__"); \
    template<> const char sgl::MeshTemplateNames<sgl::T>::quantizeVertexAttribute[] __asm__( \
        "_ZZN3sgl4Mesh23quantizeVertexAttributeISt6vectorI" M "SaIS3_EES3_EEvNS_14VertexAttrEnumERT_jbfE19__PRETTY_FUNCTION__")
MESH_TEMPLATE_NAMES(Position, "NS_8PositionE");
MESH_TEMPLATE_NAMES(Normal, "NS_6NormalE");
MESH_TEMPLATE_NAMES(Color, "NS_5ColorE");
MESH_TEMPLATE_NAMES(TexCoord, "NS_8TexCoordE");
#define MESH_H_ASSERT(c, text, fn, line) \
    SGL_ASSERT(c, D_0016C198, text, MESH_H_file, MeshTemplateNames<T>::fn, line, D_0016C238)

template<class V, class T> void sgl::Mesh::removeUsusedAttributes(VertexAttrEnum attr, V &v)
{
    MESH_H_ASSERT(_finish, D_0016C23C, removeUsusedAttributes, 334);
    unsigned int n = v.size();
    std::vector<int> map(n, -1);
    {
        std::vector<bool> used(n, false);
        for (std::vector<Vertex>::iterator it = _vertices.begin(); it != _vertices.end(); ++it) {
            int &index = it->_attr[attr];
            if (index >= 0) {
                MESH_H_ASSERT(index < (int)n, MESH_H_index_n, removeUsusedAttributes, 351);
                used[index] = true;
            }
        }
        unsigned int count = 0;
        for (unsigned int i = 0; i != n; i++)
            if (used[i]) {
                map[i] = count;
                v[count] = v[i];
                count++;
            }
        v.resize(count);
        n = v.size();
    }
    for (std::vector<Vertex>::iterator it = _vertices.begin(); it != _vertices.end(); ++it) {
        int &index = it->_attr[attr];
        if (index >= 0) {
            index = map[index];
            MESH_H_ASSERT(index >= 0 && index < (int)n, MESH_H_index_range, removeUsusedAttributes, 387);
        }
    }
}

/* removeUsusedAttributes<vector<Position>, Position>: near-miss (this/attr get each other's registers), asm */
extern template void sgl::Mesh::removeUsusedAttributes<std::vector<sgl::Position>, sgl::Position>(sgl::VertexAttrEnum,
                                                                                         std::vector<sgl::Position> &);

template<class V, class T> void sgl::Mesh::quantizeVertexAttribute(VertexAttrEnum attr, V &v, unsigned int dim, bool remove, float eps)
{
    MESH_H_ASSERT(_finish, D_0016C23C, quantizeVertexAttribute, 296);
    KdTree<T> tree(v, dim, eps);
    unsigned int n = v.size();
    std::vector<int> map(n, -1);
    for (unsigned int i = 0; i != n; i++)
        map[i] = tree.find(v[i]);
    for (std::vector<Vertex>::iterator it = _vertices.begin(); it != _vertices.end(); ++it) {
        int &index = it->_attr[attr];
        if (index >= 0) {
            MESH_H_ASSERT(index < (int)n, MESH_H_index_n, quantizeVertexAttribute, 319);
            index = map[index];
        }
    }
    if (remove)
        removeUsusedAttributes<V, T>(attr, v);
}

void sgl::Mesh::removeUsusedPositions()
{
    removeUsusedAttributes<std::vector<Position>, Position>(VertexAttrEnum(0), _positions);
}

void sgl::Mesh::removeUsusedNormals()
{
    removeUsusedAttributes<std::vector<Normal>, Normal>(VertexAttrEnum(1), _normals);
}

void sgl::Mesh::removeUsusedColors()
{
    removeUsusedAttributes<std::vector<Color>, Color>(VertexAttrEnum(2), _colors);
}

void sgl::Mesh::removeUsusedTexCoords()
{
    removeUsusedAttributes<std::vector<TexCoord>, TexCoord>(VertexAttrEnum(3), _texcoords);
}

void sgl::Mesh::quantizePositions(bool b, float eps)
{
    quantizeVertexAttribute<std::vector<Position>, Position>(VertexAttrEnum(0), _positions, 3, b, eps);
}

void sgl::Mesh::quantizeTexCoords(bool b, float eps)
{
    quantizeVertexAttribute<std::vector<TexCoord>, TexCoord>(VertexAttrEnum(3), _texcoords, 2, b, eps);
}

void sgl::Mesh::quantizeColors(bool b, float eps)
{
    quantizeVertexAttribute<std::vector<Color>, Color>(VertexAttrEnum(2), _colors, 4, b, eps);
}

void sgl::Mesh::quantizeNormals(bool b, float eps)
{
    quantizeVertexAttribute<std::vector<Normal>, Normal>(VertexAttrEnum(1), _normals, 3, b, eps);
}

void sgl::Mesh::discardColors()
{
    _colors.clear();
    for (std::vector<Vertex>::iterator it = _vertices.begin(); it != _vertices.end(); ++it)
        it->_attr[COL] = -1;
}

void sgl::Mesh::discardNormals()
{
    _normals.clear();
    for (std::vector<Vertex>::iterator it = _vertices.begin(); it != _vertices.end(); ++it)
        it->_attr[NOR] = -1;
}

void sgl::Mesh::discardTexCoords()
{
    _texcoords.clear();
    for (std::vector<Vertex>::iterator it = _vertices.begin(); it != _vertices.end(); ++it)
        it->_attr[TEX] = -1;
}

extern const float D_0016C0C4;          /* 1.0f: calcHardNormals' normalize() */
extern const char pf_calcHardNormals[] __asm__("_ZZN3sgl4Mesh15calcHardNormalsERSt6vectorINS_6NormalESaIS2_EEE19__PRETTY_FUNCTION__");
/* STAND-IN: math::normalize with this function's 1.0f pool entry (the unit's .rodata is asm) */
static inline math::vector_xyzw chn_normalize(const math::vector_xyzw &v)
{
    float l = math::length(v);
    float s = l == 0 ? 0 : D_0016C0C4 / l;
    return v * s;
}
void sgl::Mesh::calcHardNormals(std::vector<Normal> &normals)
{
    FINISH_ASSERT(_finish, D_0016C23C, pf_calcHardNormals, 307);
    normals.resize(_triangles.size());
    int i = 0;
    for (std::vector<Triangle>::iterator t = _triangles.begin(); t != _triangles.end(); ++t, ++i) {
        Position p0 = getTriangleVertexPosition(i, 0);
        Position p1 = getTriangleVertexPosition(i, 1);
        Position p2 = getTriangleVertexPosition(i, 2);
        normals[i] = Normal(chn_normalize(math::cross(p1 - p0, p2 - p0)));
    }
}

extern "C" const char D_0016C27C[];     /* "normalsx3.size() == _triangles.size() * 3" */
extern const char pf_setHardNormals[] __asm__("_ZZN3sgl4Mesh14setHardNormalsENS0_9LocalAttrEE19__PRETTY_FUNCTION__");
void sgl::Mesh::setHardNormals(LocalAttr a)
{
    FINISH_ASSERT(_finish, D_0016C23C, pf_setHardNormals, 329);
    calcHardNormals(_normals);
    explodeTriangleVertices();
    switch (a) {
    case 1: {
        int ti = 0;
        for (std::vector<Triangle>::iterator t = _triangles.begin(); t != _triangles.end(); ++t, ++ti)
            for (int j = 0; j != 3; j++)
                _vertices[t->v[j & 3]]._attr[NOR] = ti;
        break;
    }
    case 0: {
        std::vector<Normal> normalsx3(_normals.size() * 3);
        FINISH_ASSERT(normalsx3.size() == _triangles.size() * 3, D_0016C27C, pf_setHardNormals, 359);
        int ti = 0;
        for (std::vector<Triangle>::iterator t = _triangles.begin(); t != _triangles.end(); ++t, ++ti)
            for (int j = 0; j != 3; j++) {
                normalsx3[ti * 3 + j] = _normals[ti];
                _vertices[t->v[j & 3]]._attr[NOR] = ti * 3 + j;
            }
        normalsx3.swap(_normals);
        break;
    }
    }
}

extern "C" const char D_0016C23C[];     /* "_finish" */
extern const char pf_explodeTriangleVertices[] __asm__("_ZZN3sgl4Mesh23explodeTriangleVerticesEvE19__PRETTY_FUNCTION__");
void sgl::Mesh::explodeTriangleVertices()
{
    FINISH_ASSERT(_finish, D_0016C23C, pf_explodeTriangleVertices, 387);
    std::vector<Vertex> v(_triangles.size() * 3);
    int k = 0;
    for (std::vector<Triangle>::iterator t = _triangles.begin(); t != _triangles.end(); ++t)
        for (int j = 0; j != 3; j++) {
            v[k] = _vertices[t->v[j & 3]];     /* STAND-IN: Triangle::operator[] written out (address add operand order) */
            t->v[j & 3] = k;
            k++;
        }
    _vertices.swap(v);
}

math::vector_xyzw sgl::ProjectOnPlane(const math::vector_xyzw &p, const math::vector_xyzw &q, const math::vector_xyzw &n)
{
    return p + n * math::dot(q - p, n);
}

extern const float D_0016C0C8;      /* 180.0f */
extern const float D_0016C0CC;      /* 1.e-6f */
extern const float D_0016C0D0;      /* 1.e-5f */
extern const float D_0016C0D4;      /* degree (pi / 180) */
extern const float D_0016C0D8;      /* 1.0f */
extern const char D_0016C374[];     /* "compute normals with crease angle=" */
extern const char D_0016C3DC[];     /* "vertex index mismatch" */
extern const char D_0016C3F4[];     /* "fabsf( dot1 - dot2 ) < 1.e-6f" */
extern const char D_0016C420[];     /* "count" */
extern const char D_0016C428[];     /* "found" */
extern const char D_0016C430[];     /* "dot1_pb_count=" */
extern const char pf_calcNormals[] __asm__("_ZZN3sgl4Mesh11calcNormalsEfE19__PRETTY_FUNCTION__");
static inline math::vector_xyzw &operator+=(math::vector_xyzw &a, const math::vector_xyzw &b)
{
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
    a.w += b.w;
    return a;
}
static inline void cn_normalize(math::vector_xyzw &v)
{
    float l = math::length(v);
    float s = l == 0 ? 0 : D_0016C0D8 / l;
    v = v * s;
}
void sgl::Mesh::calcNormals(float crease_angle)
{
    FINISH_ASSERT(_finish, D_0016C23C, pf_calcNormals, 422);
    if (_vertices.empty())
        return;
    if (crease_angle < 0)
        crease_angle = 0;
    else if (crease_angle > D_0016C0C8)
        crease_angle = D_0016C0C8;
    common::Log() << D_0016C374 << crease_angle << D_0016C1E4;
    if (crease_angle == 0) {
        setHardNormals(LocalAttr(1));
        return;
    }
    quantizePositions(true, D_0016C0CC);
    removeFlatTriangles(D_0016C0D0);
    setHardNormals(LocalAttr(0));
    VarlenListsList l;
    makePositionsAdjacentTrianglesLists(l);
    std::vector<Normal> hard_normals;
    calcHardNormals(hard_normals);
    int ti = 0;
    int dot1_pb_count = 0;
    for (std::vector<Triangle>::const_iterator t = _triangles.begin(); t != _triangles.end(); ++t, ++ti) {
        for (int j = 0; j != 3; j++) {
            const Vertex &v = _vertices[(*t)[j]];
            int p = v._attr[POS];
            int ni = v._attr[NOR];
            int count = 0;
            bool found = false;
            math::vector_xyzw n(0, 0, 0, 0);
            for (unsigned int k = 0; k != l.getSize(p); k++) {
                int tk = l.getElement(p, k);
                const Triangle &tr = _triangles[tk];
                if (tk == ti)
                    found = true;
                int a = getVertexAttributeIndex(tr[0], POS);
                int b = getVertexAttributeIndex(tr[1], POS);
                int c = getVertexAttributeIndex(tr[2], POS);
                int p1 = 0, p2 = 0;
                if (p == a) {
                    p1 = b;
                    p2 = c;
                } else if (p == b) {
                    p1 = c;
                    p2 = a;
                } else if (p == c) {
                    p1 = a;
                    p2 = b;
                } else
                    SGL_ASSERT(false, D_0016C198, D_0016C134, D_0016C1B0, pf_calcNormals, 506, D_0016C3DC);
                math::vector_xyzw n1 = hard_normals[ti];
                math::vector_xyzw n2 = hard_normals[tk];
                float dot1 = math::dot(n1, n2);
                float dot2 = cosf(crease_angle * D_0016C0D4);
                if (dot1 < dot2) {
                    if (tk != ti)
                        continue;
                    dot1_pb_count++;
                    FINISH_ASSERT(fabsf(dot1 - dot2) < D_0016C0CC, D_0016C3F4, pf_calcNormals, 529);
                }
                count++;
                math::vector_xyzw P = _positions[p];
                math::vector_xyzw P1 = _positions[p1];
                math::vector_xyzw P2 = _positions[p2];
                float w = math::angle::BetweenTwoVectors(P1 - P, P2 - P);
                n += n2 * w;
            }
            FINISH_ASSERT(found, D_0016C428, pf_calcNormals, 589);
            FINISH_ASSERT(count, D_0016C420, pf_calcNormals, 590);
            cn_normalize(n);
            static_cast<math::vector_xyzw &>(_normals[ni]) = n;
        }
    }
    common::Log() << D_0016C430 << dot1_pb_count << D_0016C1E4;
}

void sgl::Mesh::quantizeVertices(bool remove)
{
    std::map<Vertex, unsigned int> m;
    unsigned int i = 0;
    for (std::vector<Vertex>::iterator v = _vertices.begin(); v != _vertices.end(); ++v, ++i)
        m[*v] = i;
    for (std::vector<Triangle>::iterator t = _triangles.begin(); t != _triangles.end(); ++t)
        for (int j = 0; j != 3; j++)
            { unsigned int k = m[_vertices[t->v[j & 3]]]; t->v[j & 3] = k; }    /* STAND-IN: Triangle::operator[] written out */
    if (remove)
        removeUsusedVertices();
}

extern const char D_0016C468[];     /* "i->getVertexIndex(k) >=0 && i->getVertexIndex(k) < (int)n" */
extern const char pf_removeUsusedVertices[] __asm__("_ZZN3sgl4Mesh20removeUsusedVerticesEvE19__PRETTY_FUNCTION__");
void sgl::Mesh::removeUsusedVertices()
{
    FINISH_ASSERT(_finish, D_0016C23C, pf_removeUsusedVertices, 634);
    unsigned int n = _vertices.size();
    std::vector<int> map(n, -1);
    {
        std::vector<bool> used(n, false);
        for (std::vector<Triangle>::const_iterator i = _triangles.begin(); i != _triangles.end(); ++i)
            for (int k = 0; k != 3; k++)
                used[(*i)[k]] = true;
        unsigned int m = 0;
        for (unsigned int j = 0; j != n; j++)
            if (used[j]) {
                map[j] = m;
                _vertices[m] = _vertices[j];
                m++;
            }
        _vertices.resize(m);
        n = _vertices.size();
    }
    for (std::vector<Triangle>::iterator i = _triangles.begin(); i != _triangles.end(); ++i)
        for (int k = 0; k != 3; k++) {
            i->v[k & 3] = map[(*i)[k]];
            FINISH_ASSERT((*i)[k] >= 0 && (*i)[k] < (int)n, D_0016C468, pf_removeUsusedVertices, 682);
        }
}

extern const float D_0016C0DC;      /* 1.0f */
extern const char pf_removeFlatTriangles[] __asm__("_ZZN3sgl4Mesh19removeFlatTrianglesEfE19__PRETTY_FUNCTION__");
static inline math::vector_xyzw rf_normalize(const math::vector_xyzw &v)
{
    float l = math::length(v);
    float s = l == 0 ? 0 : D_0016C0DC / l;
    return v * s;
}
size_t sgl::Mesh::removeFlatTriangles(float eps)
{
    FINISH_ASSERT(_finish, D_0016C23C, pf_removeFlatTriangles, 689);
    unsigned int n = 0;
    unsigned int i;
    for (i = 0; i != _triangles.size(); i++) {
        int a, b, c;
        getTriangleVertexAttributeIndex(i, POS, a, b, c);
        Position p0 = getTriangleVertexPosition(i, 0);
        Position p1 = getTriangleVertexPosition(i, 1);
        Position p2 = getTriangleVertexPosition(i, 2);
        float area = math::length(math::cross(rf_normalize(p1 - p0), rf_normalize(p2 - p0)));
        bool flat = area < eps || a == b || a == c || b == c;
        if (!flat) {
            _triangles[n] = _triangles[i];
            n++;
        }
    }
    if (i != n) {
        _triangles.resize(n);
        return i - n;
    }
    return 0;
}

extern const char VLL_incrSize_name[] __asm__("_ZZN3sgl15VarlenListsList8incrSizeEjjE19__PRETTY_FUNCTION___16C4D4");
inline void sgl::VarlenListsList::incrSize(unsigned int _List, unsigned int n)
{
    VLL_ASSERT(_List < _n, D_0016C414, VLL_incrSize_name, 76);
    _lists[_List]._size += n;
}
void sgl::Mesh::makePositionsAdjacentTrianglesLists(VarlenListsList &l)
{
    l.reset();
    l.setSize(getPositions().size());
    for (std::vector<Triangle>::const_iterator it = getTriangles().begin(); it != getTriangles().end(); ++it)
        for (int i = 0; i != 3; i++)
            l.incrSize(getVertexAttributeIndex((*it)[i], POS), 1);
    l.freeze();
    int t = 0;
    for (std::vector<Triangle>::const_iterator it = getTriangles().begin(); it != getTriangles().end(); ++it, ++t)
        for (int i = 0; i != 3; i++)
            l.add(getVertexAttributeIndex((*it)[i], POS), t);
}

int sgl::Mesh::findTriangleEdge(int ti, int p0, int p1) const
{
    FINISH_ASSERT(ti >= 0 && ti < (int)_triangles.size(), D_0016C54C, findTriangleEdge_name, 761);
    const Triangle &t = _triangles[ti];
    for (int i = 0; i != 3; i++) {
        int edge_index = t.edge(i);
        FINISH_ASSERT(edge_index >= 0 && edge_index < (int)_edges.size(), D_0016C574, findTriangleEdge_name, 769);
        const Edge &e = _edges[edge_index];
        int a = getVertexAttributeIndex(e.vertex(0), POS);
        int b = getVertexAttributeIndex(e.vertex(1), POS);
        if ((a == p0 && b == p1) || (a == p1 && b == p0))
            return edge_index;
    }
    common::Log() << D_0016C5A8 << p0 << D_0016C5BC << p1 << D_0016C5C0 << ti << D_0016C1E4;
    return -1;
}

extern const char D_0016C6AC[], D_0016C5F4[], D_0016C640[], D_0016C678[], D_0016C688[], D_0016C68C[], D_0016C690[],
    D_0016C694[], D_0016C698[], D_0016C69C[], D_0016C6B8[];
extern const char pf_check_connections[] __asm__("_ZZN3sgl4Mesh17check_connectionsEvE19__PRETTY_FUNCTION__");

void sgl::Mesh::check_connections()
{
    if (getEdges().empty())
        return;
    unsigned int ti = 0;
    for (std::vector<Triangle>::const_iterator t = getTriangles().begin(); t != getTriangles().end(); ++t, ++ti) {
        int v[3];
        getTriangleVertexIndex(ti, v[0], v[1], v[2]);
        for (int k = 0; k != 3; k++) {
            int ei = getTriangleEdgeIndex(ti, k);
            FINISH_ASSERT(ei != -1, D_0016C6AC, pf_check_connections, 806);
            FINISH_ASSERT(getEdgeTriangleIndex(ei, 0) == (int)ti || getEdgeTriangleIndex(ei, 1) == (int)ti, D_0016C5F4, pf_check_connections, 810);
            FINISH_ASSERT(getEdgeTriangleIndex(ei, 0) != getEdgeTriangleIndex(ei, 1), D_0016C640, pf_check_connections, 814);
            int e0, e1;
            getEdgeVertexIndex(ei, e0, e1);
            int count_ev0 = 0;
            if (e0 == v[0])
                count_ev0++;
            if (e0 == v[1])
                count_ev0++;
            if (e0 == v[2])
                count_ev0++;
            FINISH_ASSERT(count_ev0 == 1, D_0016C678, pf_check_connections, 839);
            int count_ev1 = 0;
            if (e1 == v[0])
                count_ev1++;
            if (e1 == v[1])
                count_ev1++;
            if (e1 == v[2])
                count_ev1++;
            if (count_ev1 != 1) {
                std::cout << D_0016C688 << e0 << std::endl;
                std::cout << D_0016C68C << e1 << std::endl;
                std::cout << D_0016C690 << v[0] << std::endl;
                std::cout << D_0016C694 << v[1] << std::endl;
                std::cout << D_0016C698 << v[2] << std::endl;
            }
            FINISH_ASSERT(count_ev1 == 1, D_0016C69C, pf_check_connections, 859);
        }
    }
    common::Log() << D_0016C6B8;
}

extern "C" const char D_0016C700[], D_0016C72C[], D_0016C730[], D_0016C748[], D_0016C768[];
extern const char pf_check_duplicate_pos_index[] __asm__("_ZZN3sgl4Mesh25check_duplicate_pos_indexEvE19__PRETTY_FUNCTION__");
void sgl::Mesh::check_duplicate_pos_index()
{
    int a, b, c;
    unsigned int count = 0;
    int i = 0;
    for (std::vector<Triangle>::const_iterator t = getTriangles().begin(); t != getTriangles().end(); ++t, ++i) {
        getTriangleVertexAttributeIndex(i, POS, a, b, c);
        if (a == b || b == c || c == a) {
            std::cout << D_0016C700 << i << D_0016C1E4;
            std::cout << a << D_0016C72C << b << D_0016C72C << c << D_0016C1E4;
            count++;
        }
    }
    if (count)
        std::cout << D_0016C748 << count << D_0016C768;
    i = 0;
    for (std::vector<Triangle>::const_iterator t = getTriangles().begin(); t != getTriangles().end(); ++t, ++i) {
        getTriangleVertexAttributeIndex(i, POS, a, b, c);
        bool duplicate_pos_index = a == b || b == c || c == a;
        FINISH_ASSERT(! duplicate_pos_index, D_0016C730, pf_check_duplicate_pos_index, 918);
    }
}

bool sgl::Mesh::searchCommonPosPair(int ti, int tj, int &a, int &b)
{
    int tip[3], tjp[3];
    getTriangleVertexAttributeIndex(ti, POS, tip[0], tip[1], tip[2]);
    getTriangleVertexAttributeIndex(tj, POS, tjp[0], tjp[1], tjp[2]);
    FINISH_ASSERT(tip[0] != tip[1] && tip[1] != tip[2] && tip[2] != tip[0], D_0016C7F4, searchCommonPosPair_name, 936);
    FINISH_ASSERT(tjp[0] != tjp[1] && tjp[1] != tjp[2] && tjp[2] != tjp[0], D_0016C7B0, searchCommonPosPair_name, 937);
    int common[9];
    int num = 0;
    for (int i = 0; i != 3; i++)
        for (int j = 0; j != 3; j++)
            if (tip[i] == tjp[j]) {
                FINISH_ASSERT(num < 9, D_0016C7EC, searchCommonPosPair_name, 949);
                common[num++] = tip[i];
            }
    if (num == 0)
        return false;
    if (num == 2) {
        a = common[0];
        b = common[1];
        return true;
    }
    return false;
}

/* the local arrays' initializers stay in the module's .rodata */
struct CmpEdgesMasks {
    unsigned int m[4];
};
struct CmpEdgesAttrs {
    sgl::VertexAttrEnum a[4];
};
extern const CmpEdgesMasks D_0016C830;  /* {1, 2, 4, 8} */
extern const CmpEdgesAttrs D_0016C840;  /* {POS, NOR, COL, TEX} */
bool sgl::Mesh::cmpEdges(int e1, int e2, unsigned int mask)
{
    CmpEdgesMasks masks = D_0016C830;
    CmpEdgesAttrs attrs = D_0016C840;
    for (int i = 0; i != 4; i++) {
        if (!(mask & masks.m[i]))
            continue;
        int a0 = getEdgeVertexAttributeIndex(e1, 0, attrs.a[i]);
        int a1 = getEdgeVertexAttributeIndex(e1, 1, attrs.a[i]);
        int b0 = getEdgeVertexAttributeIndex(e2, 0, attrs.a[i]);
        int b1 = getEdgeVertexAttributeIndex(e2, 1, attrs.a[i]);
        if (!((a0 == b0 && a1 == b1) || (a0 == b1 && a1 == b0)))
            return false;
    }
    return true;
}

void sgl::Mesh::calc_initial_edges()
{
    _edges.resize(0);
    _edges.reserve(_triangles.size() * 3);
    int ti = 0;
    int e = 0;
    for (std::vector<Triangle>::iterator it = _triangles.begin(); it != _triangles.end(); ++it, ++ti, e += 3) {
        int a, b, c;
        getTriangleVertexIndex(ti, a, b, c);
        _edges.push_back(Edge(ti, -1, a, b));
        it->e[0] = e;
        _edges.push_back(Edge(ti, -1, b, c));
        it->e[1] = e + 1;
        _edges.push_back(Edge(ti, -1, c, a));
        it->e[2] = e + 2;
    }
}

extern const char D_0016C3B8[];     /* "_Index >=0 && _lists[_List]._size" */
extern const char D_0016C5F4[];
extern const char D_0016C640[];
extern const char D_0016C678[];     /* "count_ev0 == 1" */
extern const char D_0016C69C[];     /* "count_ev1 == 1" */
extern const char D_0016C6AC[];     /* "ei != -1" */
extern const char D_0016C878[];
extern const char D_0016C8A4[];
extern const char D_0016C8D0[];     /* "ej_id != -1" */
extern const char D_0016C8DC[];     /* "ei_id != -1" */
extern const char D_0016C8E8[];
extern const char D_0016C91C[];
extern const char D_0016C94C[];
extern const char D_0016C9D0[];     /* "p0 != p1 && p1 != p2 && p2 != p0" */
extern const char D_0016C9F4[];     /* "count_ev0 == 0" */
extern const char D_0016CA04[];     /* "count_ev1 == 0" */
extern const char pf_calcEdges[] __asm__("_ZZN3sgl4Mesh9calcEdgesEjE19__PRETTY_FUNCTION__");
extern const char VLL_getSize_name[] __asm__("_ZZNK3sgl15VarlenListsList7getSizeEjE19__PRETTY_FUNCTION___16C2F8");
extern const char VLL_getElement_name[] __asm__("_ZZNK3sgl15VarlenListsList10getElementEjiE19__PRETTY_FUNCTION___16C334");
inline sgl::VarlenListsList::VarlenListsList()
{
    setSize(0);
}
inline unsigned int sgl::VarlenListsList::getSize(unsigned int _List) const
{
    VLL_ASSERT(_List < _n, D_0016C414, VLL_getSize_name, 162);
    return _lists[_List]._size;
}
inline int sgl::VarlenListsList::getElement(unsigned int _List, int _Index) const
{
    VLL_ASSERT(_List < _n, D_0016C414, VLL_getElement_name, 169);
    VLL_ASSERT(_Index >= 0 && _lists[_List]._size, D_0016C3B8, VLL_getElement_name, 170);
    return _data[_lists[_List]._head + _Index];
}
void sgl::Mesh::calcEdges(unsigned int mask)
{
    FINISH_ASSERT(_finish, D_0016C23C, pf_calcEdges, 1035);
    calc_initial_edges();
    if (_positions.empty())
        mask &= ~1;
    if (_normals.empty())
        mask &= ~2;
    if (_colors.empty())
        mask &= ~4;
    if (_texcoords.empty())
        mask &= ~8;
    VarlenListsList l;
    makePositionsAdjacentTrianglesLists(l);
    for (unsigned int p = 0; p != _positions.size(); p++) {
        for (unsigned int i = 0; i < l.getSize(p); i++) {
            int ati = l.getElement(p, i);
            FINISH_ASSERT(ati >= 0 && ati <= (int)_triangles.size(), D_0016C878, pf_calcEdges, 1056);
            for (unsigned int j = i + 1; j < l.getSize(p); j++) {
                int atj = l.getElement(p, j);
                FINISH_ASSERT(atj >= 0 && atj <= (int)_triangles.size(), D_0016C8A4, pf_calcEdges, 1062);
                int a, b;
                if (searchCommonPosPair(ati, atj, a, b)) {
                    int ei_id = findTriangleEdge(ati, a, b);
                    int ej_id = findTriangleEdge(atj, a, b);
                    FINISH_ASSERT(ei_id != -1, D_0016C8DC, pf_calcEdges, 1077);
                    FINISH_ASSERT(ej_id != -1, D_0016C8D0, pf_calcEdges, 1078);
                    Edge &ei = _edges[ei_id];
                    Edge &ej = _edges[ej_id];
                    if (cmpEdges(ei_id, ej_id, mask)) {
                        int n = ei.numAdjacentTriangles();
                        if (n == 1 && ej.numAdjacentTriangles() == n) {
                            Triangle &t = _triangles[atj];
                            for (int k = 0; k != 3; k++)
                                if (t.e[k] == ej_id)
                                    t.e[k] = ei_id;
                            ei.t[1] = atj;
                            ei.t[0] = ati;
                        }
                    }
                }
            }
        }
    }
    removeUnusedEdges();
    for (std::vector<Edge>::iterator e = _edges.begin(); e != _edges.end(); ++e) {
        FINISH_ASSERT(e->t[0] != e->t[1], D_0016C8E8, pf_calcEdges, 1117);
        FINISH_ASSERT(e->v[0] != e->v[1], D_0016C91C, pf_calcEdges, 1121);
    }
    int ti = 0;
    for (std::vector<Triangle>::iterator t = _triangles.begin(); t != _triangles.end(); ++t, ++ti) {
        FINISH_ASSERT(t->e[0] != t->e[1] && t->e[1] != t->e[2] && t->e[2] != t->e[0], D_0016C94C, pf_calcEdges, 1138);
        int p0, p1, p2;
        getTriangleVertexAttributeIndex(ti, POS, p0, p1, p2);
        FINISH_ASSERT(p0 != p1 && p1 != p2 && p2 != p0, D_0016C9D0, pf_calcEdges, 1144);
    }
    int tk = 0;
    for (std::vector<Triangle>::const_iterator t = getTriangles().begin(); t != getTriangles().end(); ++t, ++tk) {
        int v[3];
        getTriangleVertexIndex(tk, v[0], v[1], v[2]);
        for (int k = 0; k != 3; k++) {
            int ei = getTriangleEdgeIndex(tk, k);
            FINISH_ASSERT(ei != -1, D_0016C6AC, pf_calcEdges, 1164);
            FINISH_ASSERT(getEdgeTriangleIndex(ei, 0) == tk || getEdgeTriangleIndex(ei, 1) == tk, D_0016C5F4, pf_calcEdges, 1168);
            FINISH_ASSERT(getEdgeTriangleIndex(ei, 0) != getEdgeTriangleIndex(ei, 1), D_0016C640, pf_calcEdges, 1172);
            int ev0, ev1;
            getEdgeVertexIndex(ei, ev0, ev1);
            int count_ev0 = 0;
            if (ev0 == v[0])
                count_ev0++;
            if (ev0 == v[1])
                count_ev0++;
            if (ev0 == v[2])
                count_ev0++;
            if (count_ev0 != 1)
                FINISH_ASSERT(count_ev0 == 0, D_0016C9F4, pf_calcEdges, 1187);
            FINISH_ASSERT(count_ev0 == 1, D_0016C678, pf_calcEdges, 1195);
            int count_ev1 = 0;
            if (ev1 == v[0])
                count_ev1++;
            if (ev1 == v[1])
                count_ev1++;
            if (ev1 == v[2])
                count_ev1++;
            if (count_ev1 != 1)
                FINISH_ASSERT(count_ev1 == 0, D_0016CA04, pf_calcEdges, 1207);
            FINISH_ASSERT(count_ev1 == 1, D_0016C69C, pf_calcEdges, 1215);
        }
    }
}

extern const char D_0016CA38[];     /* "t->getEdgeIndex( k ) >=0 && t->getEdgeIndex( k ) < (int)n" */
extern const char pf_removeUnusedEdges[] __asm__("_ZZN3sgl4Mesh17removeUnusedEdgesEvE19__PRETTY_FUNCTION__");
void sgl::Mesh::removeUnusedEdges()
{
    unsigned int n = _edges.size();
    std::vector<int> map(n, -1);
    std::vector<bool> used(_edges.size(), false);
    for (std::vector<Triangle>::iterator t = _triangles.begin(); t != _triangles.end(); ++t)
        for (int k = 0; k != 3; k++)
            used[t->edge(k)] = true;
    unsigned int m = 0;
    for (unsigned int i = 0; i != n; i++)
        if (used[i]) {
            map[i] = m;
            _edges[m] = _edges[i];
            m++;
        }
    _edges.resize(m);
    n = _edges.size();
    for (std::vector<Triangle>::iterator t = _triangles.begin(); t != _triangles.end(); ++t)
        for (int k = 0; k != 3; k++) {
            t->e[k & 3] = map[t->edge(k)];
            FINISH_ASSERT(t->edge(k) >= 0 && t->edge(k) < (int)n, D_0016CA38, pf_removeUnusedEdges, 1273);
        }
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_Mesh_4", _ZN3sgl4Mesh4dumpEv);

extern const float D_0016C0E0;  /* 0.5f */
/* STAND-IN: the original multiplies by a literal 0.5f (this unit's .rodata is not carved); an rvalue of the
   label is hoisted out of the loop like the constant, the label bound to a const float & is not */
#define SD_HALF (+D_0016C0E0)
extern const char D_0016CB3C[];     /* "_Depth > 0" */
extern const int Subdivide_wrap[6] __asm__("_ZZN3sgl9SubdivideERNS_11MeshBuilderEiPNS_8PositionEPNS_6NormalEbPNS_5ColorEbPNS_8TexCoordEbE4wrap");
extern const char Subdivide_name[] __asm__("_ZZN3sgl9SubdivideERNS_11MeshBuilderEiPNS_8PositionEPNS_6NormalEbPNS_5ColorEbPNS_8TexCoordEbE19__PRETTY_FUNCTION__");
namespace sgl {
void Subdivide(MeshBuilder &, int, Position *, Normal *, bool, Color *, bool, TexCoord *, bool);
/* STAND-IN: the original's Color probably derives from vector_xyzw (vector temporaries) */
static inline const math::vector_xyzw &CV(const Color &c) { return reinterpret_cast<const math::vector_xyzw &>(c); }
static inline Color ToColor(const math::vector_xyzw &v) { return Color(v.x, v.y, v.z, v.w); }
/* STAND-IN: the original's TexCoord arithmetic works on 2-component vector temporaries */
static inline math::vector_xy operator+(const math::vector_xy &a, const math::vector_xy &b) { return math::vector_xy(a.x + b.x, a.y + b.y); }
static inline math::vector_xy operator*(const math::vector_xy &a, const float &s) { return math::vector_xy(a.x * s, a.y * s); }
static inline const math::vector_xy &XY(const TexCoord &t) { return reinterpret_cast<const math::vector_xy &>(t); }
static inline TexCoord ToTex(const math::vector_xy &v) { return TexCoord(v.x, v.y); }
static inline math::vector_xyzw sd_normalize(const math::vector_xyzw &v)
{
    float l = math::length(v);
    float s = l == 0 ? 0 : D_0016C0E4 / l;
    return v * s;
}
}
void sgl::Subdivide(MeshBuilder &mb, int _Depth, Position *p, Normal *n, bool use_n, Color *c, bool use_c, TexCoord *t, bool use_t)
{
    if (_Depth == 0) {
        for (int i = 0; i != 3; i++) {
            if (use_c)
                mb.color(c[i]);
            if (use_n)
                mb.normal(n[i]);
            if (use_t)
                mb.texcoord(t[i]);
            mb.vertex(p[i]);
        }
        return;
    }
    FINISH_ASSERT(_Depth > 0, D_0016CB3C, Subdivide_name, 0x538);
    for (int i = 0; i < 3; i++) {
        int i1 = Subdivide_wrap[i + 1];
        int i2 = Subdivide_wrap[i + 2];
        Position np[3] = { p[i], Position((p[i] + p[i1]) * SD_HALF), Position((p[i] + p[i2]) * SD_HALF) };
        Normal nn[3] = { n[i], Normal(sd_normalize(n[i] + n[i1])), Normal(sd_normalize(n[i] + n[i2])) };
        Color nc[3] = { c[i], ToColor((CV(c[i]) + CV(c[i1])) * SD_HALF), ToColor((CV(c[i]) + CV(c[i2])) * SD_HALF) };
        TexCoord nt[3] = { t[i], ToTex((XY(t[i]) + XY(t[i1])) * SD_HALF), ToTex((XY(t[i]) + XY(t[i2])) * SD_HALF) };
        Subdivide(mb, _Depth - 1, np, nn, use_n, nc, use_c, nt, use_t);
    }
    Position np[3] = { Position((p[0] + p[1]) * SD_HALF), Position((p[1] + p[2]) * SD_HALF), Position((p[2] + p[0]) * SD_HALF) };
    Normal nn[3] = { Normal(sd_normalize(n[0] + n[1])), Normal(sd_normalize(n[1] + n[2])), Normal(sd_normalize(n[2] + n[0])) };
    Color nc[3] = { ToColor((CV(c[0]) + CV(c[1])) * SD_HALF), ToColor((CV(c[1]) + CV(c[2])) * SD_HALF), ToColor((CV(c[2]) + CV(c[0])) * SD_HALF) };
    TexCoord nt[3] = { ToTex((XY(t[0]) + XY(t[1])) * SD_HALF), ToTex((XY(t[1]) + XY(t[2])) * SD_HALF), ToTex((XY(t[2]) + XY(t[0])) * SD_HALF) };
    Subdivide(mb, _Depth - 1, np, nn, use_n, nc, use_c, nt, use_t);
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_Mesh_4", _ZN3sgl4Mesh24reverseTrianglesVerticesEv);

static inline sgl::Normal ToNormal(const math::vector_xyzw &v)
{
    return sgl::Normal(v.x, v.y, v.z);
}
void sgl::Mesh::reverseVerticesNormals()
{
    for (std::vector<Normal>::iterator it = _normals.begin(); it != _normals.end(); ++it)
        *it = ToNormal(-*it);
}

extern const char pf_calcPrimitives[] __asm__("_ZZN3sgl4Mesh14calcPrimitivesERKNS_10MeshParamsEE19__PRETTY_FUNCTION__");
inline sgl::Stripper::Stripper(Mesh &m, int max_length, bool b, int, int) : _mesh(m), _max_length(max_length), _f18(b)
{
}
void sgl::Mesh::calcPrimitives(const MeshParams &params)
{
    if (params.get(ParamsBool(16))) {
        FINISH_ASSERT(_finish, D_0016C23C, pf_calcPrimitives, 1445);
        if (_edges.empty())
            calcEdges(15);
        if (_tnormals.empty())
            calcHardNormals(_tnormals);
        int max_length = params.get(ParamsInt(1));
        bool b = params.get(ParamsBool(17));
        int x = params.get(ParamsInt(3));
        int y = params.get(ParamsInt(2));
        Stripper s(*this, max_length, b, x, y);
        s.run();
    } else {
        _prims.clear();
        for (std::vector<Triangle>::const_iterator t = _triangles.begin(); t != _triangles.end(); ++t)
            for (int j = 0; j != 3; j++)
                _prims.tri().push_back((*t)[j]);
    }
}

extern "C" {
void static_init(int, int) __asm__("_Z41__static_initialization_and_destruction_0ii_B3EAC");
void _GLOBAL__I__ZN3sgl4Mesh6finishERKNS_10MeshParamsE(void);
void _GLOBAL__D__ZN3sgl4Mesh6finishERKNS_10MeshParamsE(void);
}

void _GLOBAL__I__ZN3sgl4Mesh6finishERKNS_10MeshParamsE(void)
{
    static_init(1, 0xFFFF);
}

void _GLOBAL__D__ZN3sgl4Mesh6finishERKNS_10MeshParamsE(void)
{
    static_init(0, 0xFFFF);
}

/* lib/sgl/KdTree.h; its strings and float constants stay in the module's .rodata */
extern const char KD_err[] __asm__("D_0016C198");          /* " *** error " */
extern const char KD_warn[] __asm__("D_0016D2C8");         /* " *** warning " */
extern const char KD_sep[] __asm__("D_0016C238");          /* " " */
extern const char KD_file[] __asm__("D_0016D06C");         /* "../lib/sgl/KdTree.h" */
extern const char KD_dim[] __asm__("D_0016D0A8");          /* "_dim == 2 || _dim == 3 || _dim == 4" */
extern const char KD_dim_msg[] __asm__("D_0016D080");      /* "supported values for k are 2, 3 or 4" */
extern const char KD_partitioned[] __asm__("D_0016D038");  /* "_partitioned_items[i] == _partitioned_items[retval]" */
extern const char KD_depth[] __asm__("D_0016D2D8");        /* "_Depth != 80" */
extern const char KD_depth_msg[] __asm__("D_0016D2E8");    /* "stack overflow might occur, might beed bigger threshold" */
extern const char KD_axis_range[] __asm__("D_0016D250");   /* "_Node->_longest_axis >= 0 && _Node->_longest_axis < _dim" */
extern const char KD_rl[] __asm__("D_0016D28C");           /* "r == 1 || l == 1" */
extern const char KD_no_children[] __asm__("D_0016D2A0");  /* "_Node->_left == 0 && _Node->_right == 0" */
extern const char KD_node[] __asm__("D_0016D370");         /* "node != 0" */
extern const char KD_node_size[] __asm__("D_0016D37C");    /* "node->_size != 0" */
extern const char KD_Node[] __asm__("D_0016D724");         /* "_Node != 0" */
extern const char KD_children[] __asm__("D_0016D6E0");     /* "_Node->_left != 0 && _Node->_right != 0" */
extern const char KD_axis[] __asm__("D_0016D708");         /* "_Node->_longest_axis != -1" */
extern const char KD_size[] __asm__("D_0016D5CC");         /* "_Node->_size != 0" */
extern const char KD_equal[] __asm__("D_0016D634");        /* "node_element(_Node,i).equal( node_element(_Node,0), _threshold * 100.f )" */
namespace sgl {
template<class T> struct KdTreeNames {
    static const char ctor[], build[], find[], find_rec[], compute_longest_box[], merge_node_elements[];
    static const float hundred;
};
}
#define KDTREE_NAMES(T, M, HUNDRED, FIND, FIND_REC) \
    template<> const char sgl::KdTreeNames<sgl::T>::ctor[] __asm__("_ZZN3sgl6KdTreeI" M "EC1ERSt6vectorIS1_SaIS1_EEifE19__PRETTY_FUNCTION__"); \
    template<> const char sgl::KdTreeNames<sgl::T>::build[] __asm__("_ZZN3sgl6KdTreeI" M "E5buildEPNS_10KdTreeNodeEjE19__PRETTY_FUNCTION__"); \
    template<> const char sgl::KdTreeNames<sgl::T>::find[] __asm__("_ZZN3sgl6KdTreeI" M "E4findERKS1_RiE19__PRETTY_FUNCTION__" FIND); \
    template<> const char sgl::KdTreeNames<sgl::T>::find_rec[] __asm__("_ZZN3sgl6KdTreeI" M "E8find_recEPNS_10KdTreeNodeERKS1_E19__PRETTY_FUNCTION__" FIND_REC); \
    template<> const char sgl::KdTreeNames<sgl::T>::compute_longest_box[] __asm__("_ZZN3sgl6KdTreeI" M "E19compute_longest_boxEPNS_10KdTreeNodeEE19__PRETTY_FUNCTION__"); \
    template<> const char sgl::KdTreeNames<sgl::T>::merge_node_elements[] __asm__("_ZZN3sgl6KdTreeI" M "E19merge_node_elementsEPNS_10KdTreeNodeEE19__PRETTY_FUNCTION__"); \
    template<> const float sgl::KdTreeNames<sgl::T>::hundred __asm__(HUNDRED)
/* (KdTree<Position>::find(const Position &, int &) and find_rec are scene_MeshData's instances: this
   object's copies of their names are the suffixed labels) */
KDTREE_NAMES(Position, "NS_8PositionE", "D_0016C0EC", "_16D320", "_16D680");
KDTREE_NAMES(TexCoord, "NS_8TexCoordE", "D_0016C0F0", "", "");
KDTREE_NAMES(Color, "NS_5ColorE", "D_0016C0F4", "", "");
KDTREE_NAMES(Normal, "NS_6NormalE", "D_0016C0F8", "", "");
#define KD_ASSERT(c, text, fn, line) SGL_ASSERT(c, KD_err, text, KD_file, KdTreeNames<T>::fn, line, KD_sep)
#define KD_ASSERT_MSG(c, text, msg, fn, line) SGL_ASSERT(c, KD_err, text, KD_file, KdTreeNames<T>::fn, line, msg)
#define KD_WARN(c, text, msg, fn, line) \
    if (!(c)) { \
        common::common_internal::assert_display(KD_warn, text, KD_file, KdTreeNames<T>::fn, line, msg); \
        common::common_internal::on_warning(); \
    }
namespace sgl {
/* T's coordinates and T::equal (Color has no operator[]) */
template<class T> inline float &kd_coord(T &v, int i) { return ((float *)&v)[i]; }
template<class T> inline float kd_coord_value(T v, int i) { return kd_coord(v, i); }
inline bool kd_equal(const math::vector_xyzw &a, const math::vector_xyzw &b, float eps)
{
    return fabsf(a.x - b.x) < eps && fabsf(a.y - b.y) < eps && fabsf(a.z - b.z) < eps && fabsf(a.w - b.w) < eps;
}
inline bool kd_equal(const TexCoord &a, const TexCoord &b, float eps)
{
    return fabsf(a.x - b.x) < eps && fabsf(a.y - b.y) < eps;
}
inline bool kd_equal(const Color &a, const Color &b, float eps)
{
    return fabsf(a.c[0] - b.c[0]) < eps && fabsf(a.c[1] - b.c[1]) < eps && fabsf(a.c[2] - b.c[2]) < eps &&
           fabsf(a.c[3] - b.c[3]) < eps;
}
inline bool kd_same(const math::vector_xyzw &a, const math::vector_xyzw &b)
{
    return a.x == b.x && a.y == b.y && a.z == b.z && a.w == b.w;
}
inline bool kd_same(const TexCoord &a, const TexCoord &b)
{
    return a.x == b.x && a.y == b.y;
}
inline bool kd_same(const Color &a, const Color &b)
{
    return a.c[0] == b.c[0] && a.c[1] == b.c[1] && a.c[2] == b.c[2] && a.c[3] == b.c[3];
}

template<class T> KdTree<T>::KdTree(std::vector<T> &items, int dim, float threshold)
    : _dim(dim), _threshold(threshold), _max_depth(0), _num_nodes(1), _num_leaves(0), _items(items)
{
    KD_ASSERT_MSG(_dim == 2 || _dim == 3 || _dim == 4, KD_dim, KD_dim_msg, ctor, 110);
    if (items.empty())
        return;
    _partitioned_items.resize(items.size());
    for (unsigned int i = 0; i < items.size(); i++)
        _partitioned_items[i] = i;
    _root._size = items.size();
    _root._start = 0;
    build(&_root, 0);
    _num_leaves = _num_nodes - _num_leaves;
    for (unsigned int i = 0; i < items.size(); i++) {
        int retval = find(items[i]);
        KD_ASSERT(kd_same(_items[i], _items[retval]), KD_partitioned, ctor, 164);
    }
}

template<class T> int KdTree<T>::find(const T &p)
{
    int retval;
    find(p, retval);
    return retval;
}

template<class T> void KdTree<T>::build(KdTreeNode *_Node, unsigned int _Depth)
{
    KD_WARN(_Depth != 80, KD_depth, KD_depth_msg, build, 229);
    if (!compute_longest_box(_Node))
        return;
    KD_ASSERT(_Node->_longest_axis >= 0 && _Node->_longest_axis < _dim, KD_axis_range, build, 240);
    if (_max_depth < _Depth)
        _max_depth = _Depth;
    int l = 0;
    int r = _Node->_size - 1;
    for (;;) {
        while (kd_coord(node_element(_Node, l), _Node->_longest_axis) <= _Node->_split)
            if (++l >= (int)_Node->_size)
                break;
        while (kd_coord(node_element(_Node, r), _Node->_longest_axis) > _Node->_split)
            if (--r < 0)
                break;
        if (!(l < r))
            break;
        unsigned int t = _partitioned_items[_Node->_start + l];
        _partitioned_items[_Node->_start + l] = _partitioned_items[_Node->_start + r];
        _partitioned_items[_Node->_start + r] = t;
    }
    if (r >= 0 && l < (int)_Node->_size) {
        r = _Node->_size - l;
        if (r == 0 || l == 0) {
            KD_ASSERT(r == 1 || l == 1, KD_rl, build, 334);
        } else {
            _num_nodes += 2;
            _num_leaves++;
            _Node->_leaf = false;
            KD_ASSERT(_Node->_left == 0 && _Node->_right == 0, KD_no_children, build, 344);
            _Node->_left = new KdTreeNode;
            _Node->_right = new KdTreeNode;
            _Node->_left->_start = _Node->_start;
            _Node->_left->_size = l;
            _Node->_right->_start = _Node->_start + l;
            _Node->_right->_size = r;
            build(_Node->_right, _Depth + 1);
            build(_Node->_left, _Depth + 1);
        }
    } else
        merge_node_elements(_Node);
}

template<class T> KdTreeNode *KdTree<T>::find(const T &p, int &retval)
{
    KdTreeNode *node = find_rec(&_root, p);
    KD_ASSERT(node != 0, KD_node, find, 532);
    KD_ASSERT(node->_size != 0, KD_node_size, find, 533);
    retval = _partitioned_items[node->_start];
    return node;
}

template<class T> bool KdTree<T>::compute_longest_box(KdTreeNode *_Node)
{
    KD_ASSERT(_Node->_size != 0, KD_size, compute_longest_box, 367);
    _Node->_longest_axis = -1;
    if (_Node->_size == 1)
        return false;
    float min[_dim], max[_dim], len[_dim];
    for (int i = 0; i < _dim; i++)
        max[i] = min[i] = kd_coord(node_element(_Node, 0), i);
    for (unsigned int j = 1; j < _Node->_size; j++)
        for (int i = 0; i < _dim; i++) {
            float v = kd_coord(node_element(_Node, j), i);
            if (v < min[i])
                min[i] = v;
            if (max[i] < v)
                max[i] = v;
        }
    for (int i = 0; i < _dim; i++)
        len[i] = fabsf(max[i] - min[i]);
    bool zero = true;
    for (int i = 0; i < _dim; i++)
        if (len[i] != 0) {
            zero = false;
            break;
        }
    if (zero)
        return false;
    bool small = true;
    for (int i = 0; i < _dim; i++)
        if (_threshold < len[i]) {
            small = false;
            break;
        }
    if (small) {
        merge_node_elements(_Node);
        return false;
    }
    _Node->_longest_axis = 0;
    for (int i = 1; i < _dim; i++)
        if (len[i] > len[_Node->_longest_axis])
            _Node->_longest_axis = i;
    _Node->_split = 0;
    int axis = _Node->_longest_axis;
    for (unsigned int j = 0; j < _Node->_size; j++)
        _Node->_split += kd_coord(node_element(_Node, j), axis);
    _Node->_split /= _Node->_size;
    return true;
}

template<class T> T &KdTree<T>::node_element(KdTreeNode *_Node, unsigned int i)
{
    return _items[_partitioned_items[_Node->_start + i]];
}

template<class T> void KdTree<T>::merge_node_elements(KdTreeNode *_Node)
{
    for (unsigned int i = 1; i < _Node->_size; i++) {
        KD_WARN(kd_equal(node_element(_Node, i), node_element(_Node, 0), _threshold * KdTreeNames<T>::hundred), KD_equal,
                KD_sep, merge_node_elements, 219);
        node_element(_Node, i) = node_element(_Node, 0);
    }
}

template<class T> KdTreeNode *KdTree<T>::find_rec(KdTreeNode *_Node, const T &p)
{
    KD_ASSERT(_Node != 0, KD_Node, find_rec, 491);
    if (_Node->_leaf)
        return _Node;
    KD_ASSERT(_Node->_left != 0 && _Node->_right != 0, KD_children, find_rec, 495);
    KD_ASSERT(_Node->_longest_axis != -1, KD_axis, find_rec, 497);
    if (kd_coord_value(p, _Node->_longest_axis) <= _Node->_split)
        return find_rec(_Node->_left, p);
    return find_rec(_Node->_right, p);
}
}

/* KdTree<T>::KdTree / build: near-misses (some stores are scheduled in another order), asm */
extern template void sgl::KdTree<sgl::Position>::build(sgl::KdTreeNode *, unsigned int);
extern template void sgl::KdTree<sgl::TexCoord>::build(sgl::KdTreeNode *, unsigned int);
extern template void sgl::KdTree<sgl::Color>::build(sgl::KdTreeNode *, unsigned int);
extern template void sgl::KdTree<sgl::Normal>::build(sgl::KdTreeNode *, unsigned int);
extern template sgl::KdTree<sgl::Position>::KdTree(std::vector<sgl::Position> &, int, float);
extern template sgl::KdTree<sgl::TexCoord>::KdTree(std::vector<sgl::TexCoord> &, int, float);
extern template sgl::KdTree<sgl::Color>::KdTree(std::vector<sgl::Color> &, int, float);
extern template sgl::KdTree<sgl::Normal>::KdTree(std::vector<sgl::Normal> &, int, float);

/* this object's instances (not linked: they are emitted by the uses here) */
void sgl_Mesh_4_instances(void *p) __attribute__((section(".discard.instances")));
void sgl_Mesh_4_instances(void *p)
{
    new (p) sgl::PrimitiveIndex<int>;
    ((std::vector<sgl::Edge> *)p)->reserve(0);
    ((std::vector<sgl::VarlenListsList::List> *)p)->resize(0);
    ((std::vector<sgl::Edge> *)p)->push_back(*(sgl::Edge *)p);
    ((std::vector<int> *)p)->push_back(0);
    (*(std::map<sgl::Vertex, unsigned int> *)p)[*(sgl::Vertex *)p];
    ((std::map<sgl::Vertex, unsigned int> *)p)->~map();
    ((std::map<sgl::Vertex, unsigned int> *)p)->insert(*(std::pair<const sgl::Vertex, unsigned int> *)p);
    ((std::vector<sgl::Triangle> *)p)->resize(0);
    ((std::vector<sgl::Edge> *)p)->resize(0);
    ((sgl::KdTree<sgl::Position> *)p)->find(*(const sgl::Position *)p);
    ((sgl::KdTree<sgl::Position> *)p)->compute_longest_box((sgl::KdTreeNode *)p);
    ((sgl::KdTree<sgl::Position> *)p)->merge_node_elements((sgl::KdTreeNode *)p);
    ((sgl::KdTree<sgl::TexCoord> *)p)->find(*(const sgl::TexCoord *)p);
    ((sgl::KdTree<sgl::TexCoord> *)p)->compute_longest_box((sgl::KdTreeNode *)p);
    ((sgl::KdTree<sgl::TexCoord> *)p)->merge_node_elements((sgl::KdTreeNode *)p);
    ((sgl::KdTree<sgl::Color> *)p)->find(*(const sgl::Color *)p);
    ((sgl::KdTree<sgl::Color> *)p)->compute_longest_box((sgl::KdTreeNode *)p);
    ((sgl::KdTree<sgl::Color> *)p)->merge_node_elements((sgl::KdTreeNode *)p);
    ((sgl::KdTree<sgl::Normal> *)p)->find(*(const sgl::Normal *)p);
    ((sgl::KdTree<sgl::Normal> *)p)->compute_longest_box((sgl::KdTreeNode *)p);
    ((sgl::KdTree<sgl::Normal> *)p)->merge_node_elements((sgl::KdTreeNode *)p);
}

/* the template instances / out-of-line inline members that stay asm */
#undef INCLUDE_ASM
#define INCLUDE_ASM INCLUDE_ASM_LINKONCE


INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_Mesh_4", _ZN3sgl4Mesh22removeUsusedAttributesISt6vectorINS_8PositionESaIS3_EES3_EEvNS_14VertexAttrEnumERT_);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_Mesh_4", _ZN3sgl6KdTreeINS_8PositionEEC1ERSt6vectorIS1_SaIS1_EEif);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_Mesh_4", _ZN3sgl6KdTreeINS_8TexCoordEEC1ERSt6vectorIS1_SaIS1_EEif);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_Mesh_4", _ZN3sgl6KdTreeINS_5ColorEEC1ERSt6vectorIS1_SaIS1_EEif);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_Mesh_4", _ZN3sgl6KdTreeINS_6NormalEEC1ERSt6vectorIS1_SaIS1_EEif);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_Mesh_4", _ZN3sgl6KdTreeINS_8PositionEE5buildEPNS_10KdTreeNodeEj);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_Mesh_4", _ZN3sgl6KdTreeINS_8TexCoordEE5buildEPNS_10KdTreeNodeEj);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_Mesh_4", _ZN3sgl6KdTreeINS_5ColorEE5buildEPNS_10KdTreeNodeEj);

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_Mesh_4", _ZN3sgl6KdTreeINS_6NormalEE5buildEPNS_10KdTreeNodeEj);

