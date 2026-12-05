/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#define SGL_LINKONCE_KdTreeNode 1
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor */
__asm__(".globl _GLOBAL__I__ZN3sgl2BV7_pointsE");
__asm__(".globl _GLOBAL__D__ZN3sgl2BV7_pointsE");

extern const char D_0016A764[];     /* " " */
extern const char D_0016A768[];     /* " *** error " */
extern const char D_0016A774[];
extern const char D_0016A7B8[];     /* file */
extern const char longestAxis_name[] __asm__("_ZZNK3sgl2BV11longestAxisEvE19__PRETTY_FUNCTION__");


std::vector<math::vector_xyzw> sgl::BV::_points;

sgl::BV::BV()
{
    _type = 0;
    _m84 = math::matrix::Identity();
    _started = true;
}

void sgl::BV::setType(sgl::BV::Type v)
{
    _type = v;
}

void sgl::BV::start()
{
    Box::first(math::vector_xyzw(0, 0, 0, 1));
    Box::add(math::vector_xyzw(0, 0, 0, 1));
    _started = true;
}

void sgl::BV::add(math::vector_xyzw v)
{
    if (_started) {
        Box::first(v);
        if (_type == 1)
            _points.resize(0);
        _started = false;
    } else
        Box::add(v);
    if (_type == 1)
        _points.push_back(v);
}

void sgl::BV::add(const BV &o, const math::matrix &m)
{
    for (int i = 0; i != 8; i++)
        add(o._c[i] * m);
}

void sgl::BV::add(float x, float y, float z)
{
    add(math::vector_xyzw(x, y, z, 1));
}

void sgl::BV::add(const BV &o)
{
    for (int i = 0; i != 8; i++)
        add(o._c[i]);
}

static inline math::vector_xyzw bv_div(const math::vector_xyzw &v, float s)
{
    return math::vector_xyzw(v.x / s, v.y / s, v.z / s, v.w / s);
}
void sgl::BV::finish()
{
    Box::finish();
    float v = volume();
    if (_type == 1) {
        calc_obb();
        if (v <= volume()) {
            Box::first(_points[0]);
            for (std::vector<math::vector_xyzw>::iterator i = _points.begin(); i != _points.end(); ++i)
                Box::add(*i);
            Box::finish();
            _m84 = math::matrix::Identity();
        }
    }
    _h[0] = math::length((_c[4] - _c[0]) * 0.5f);
    _h[1] = math::length((_c[2] - _c[0]) * 0.5f);
    _h[2] = math::length((_c[1] - _c[0]) * 0.5f);
    /* STAND-IN: the OBB center at 0xD4 (inside the header's BV padding) */
    *(math::vector_xyzw *)((char *)this + 0xD4) = bv_div(_c[0] + _c[7], 2.0f);
    _points.clear();
}

void sgl::BV::draw() const
{
    Box::draw();
}

void sgl::BV::draw(int n) const
{
    Box::draw(n);
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_BV", _ZN3sgl2BV8calc_obbEv);

extern const float D_0016A724, D_0016A728, D_0016A72C, D_0016A730;
bool sgl::BV::intersect(float &t, const math::vector_xyzw &o, const math::vector_xyzw &d) const
{
    /* STAND-IN: the OBB center at 0xD4 (inside the header's BV padding) */
    const math::vector_xyzw &c = *(const math::vector_xyzw *)((const char *)this + 0xD4);
    float tmin = D_0016A724, tmax = D_0016A728;
    math::vector_xyzw p = c - o;
    const math::vector_xyzw *a = _m84.r;
    for (int i = 0; i != 3; i++) {
        float f = math::dot(a[i], d);
        float e = math::dot(a[i], p);
        if (fabsf(f) > D_0016A72C) {
            float k = D_0016A730 / f;
            float t1 = (e + _h[i]) * k;
            float t2 = (e - _h[i]) * k;
            if (t1 > t2) {
                float tt = t1;
                t1 = t2;
                t2 = tt;
            }
            if (t1 > tmin)
                tmin = t1;
            if (t2 < tmax)
                tmax = t2;
            if (tmin > tmax)
                return false;
            if (tmax < 0)
                return false;
        } else if (-e - _h[i] > 0 || -e + _h[i] < 0)
            return false;
    }
    t = tmin > 0 ? tmin : tmax;
    return true;
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_harmonic/nonmatchings/main_objs/sgl_BV", _ZNK3sgl2BV11longestAxisEv);


/* the original's .gnu.linkonce.t order */
DEMO_LINKONCE_ORDER(DEMO_LINKONCE(_ZN3sgl6KdTreeIN4math11vector_xyzwEEC1ERSt6vectorIS2_SaIS2_EEif)
                    DEMO_LINKONCE(_ZN3sgl6KdTreeIN4math11vector_xyzwEE4findERKS2_)
                    DEMO_LINKONCE(_ZN4math3sqrIfEET_S1_)
                    DEMO_LINKONCE(_ZNSt6vectorIN4math11vector_xyzwESaIS1_EE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPS1_S3_EERKS1_)
                    DEMO_LINKONCE(_ZNSt6vectorIN4math11vector_xyzwESaIS1_EE5eraseEN9__gnu_cxx17__normal_iteratorIPS1_S3_EES7_)
                    DEMO_LINKONCE(_ZN3sgl6KdTreeIN4math11vector_xyzwEE5buildEPNS_10KdTreeNodeEj)
                    DEMO_LINKONCE(_ZN3sgl6KdTreeIN4math11vector_xyzwEE4findERKS2_Ri)
                    DEMO_LINKONCE(_ZN3sgl6KdTreeIN4math11vector_xyzwEE19compute_longest_boxEPNS_10KdTreeNodeE)
                    DEMO_LINKONCE(_ZN3sgl6KdTreeIN4math11vector_xyzwEE12node_elementEPNS_10KdTreeNodeEj)
                    DEMO_LINKONCE(_ZN3sgl6KdTreeIN4math11vector_xyzwEE19merge_node_elementsEPNS_10KdTreeNodeE)
                    DEMO_LINKONCE(_ZN3sgl6KdTreeIN4math11vector_xyzwEE8find_recEPNS_10KdTreeNodeERKS2_)
                    DEMO_LINKONCE(_ZNSt6vectorIN4math11vector_xyzwESaIS1_EE14_M_fill_insertEN9__gnu_cxx17__normal_iteratorIPS1_S3_EEjRKS1_)
                    DEMO_LINKONCE(_ZSt24__uninitialized_copy_auxIN9__gnu_cxx17__normal_iteratorIPN4math11vector_xyzwESt6vectorIS3_SaIS3_EEEES8_ET0_T_SA_S9_12__false_type)
                    DEMO_LINKONCE(_ZSt4fillIN9__gnu_cxx17__normal_iteratorIPN4math11vector_xyzwESt6vectorIS3_SaIS3_EEEES3_EvT_S9_RKT0_)
                    DEMO_LINKONCE(_ZSt24__uninitialized_copy_auxIPN4math11vector_xyzwES2_ET0_T_S4_S3_12__false_type)
                    DEMO_LINKONCE(_ZSt26__uninitialized_fill_n_auxIPN4math11vector_xyzwEjS1_ET_S3_T0_RKT1_12__false_type)
                    DEMO_LINKONCE(_ZSt24__uninitialized_copy_auxIN9__gnu_cxx17__normal_iteratorIPN4math11vector_xyzwESt6vectorIS3_SaIS3_EEEES4_ET0_T_SA_S9_12__false_type)
                    DEMO_LINKONCE(_ZSt26__uninitialized_fill_n_auxIN9__gnu_cxx17__normal_iteratorIPN4math11vector_xyzwESt6vectorIS3_SaIS3_EEEEjS3_ET_S9_T0_RKT1_12__false_type)
                    DEMO_LINKONCE(_ZN3sgl10KdTreeNodeD1Ev));

/* lib/sgl/KdTree.h (this object's copies of its strings) */
extern const char KD_err[] __asm__("D_0016A768");          /* " *** error " */
extern const char KD_warn[] __asm__("D_0016A99C");         /* " *** warning " */
extern const char KD_sep[] __asm__("D_0016A764");          /* " " */
extern const char KD_file[] __asm__("D_0016A86C");         /* "../lib/sgl/KdTree.h" */
extern const char KD_node[] __asm__("D_0016AA48");         /* "node != 0" */
extern const char KD_node_size[] __asm__("D_0016AA54");    /* "node->_size != 0" */
extern const char KD_size[] __asm__("D_0016AAC0");         /* "_Node->_size != 0" */
extern const char KD_equal[] __asm__("D_0016AB2C");        /* "node_element(_Node,i).equal( node_element(_Node,0), _threshold * 100.f )" */
extern const char KD_children[] __asm__("D_0016ABDC");     /* "_Node->_left != 0 && _Node->_right != 0" */
extern const char KD_axis[] __asm__("D_0016AC04");         /* "_Node->_longest_axis != -1" */
extern const char KD_Node[] __asm__("D_0016AC20");         /* "_Node != 0" */
extern const char KD_axis_range[] __asm__("D_0016A924");   /* "_Node->_longest_axis >= 0 && _Node->_longest_axis < _dim" */
extern const char KD_rl[] __asm__("D_0016A960");           /* "r == 1 || l == 1" */
extern const char KD_no_children[] __asm__("D_0016A974");  /* "_Node->_left == 0 && _Node->_right == 0" */
extern const char KD_depth[] __asm__("D_0016A9AC");        /* "_Depth != 80" */
extern const char KD_depth_msg[] __asm__("D_0016A9BC");    /* "stack overflow might occur, might beed bigger threshold" */
extern const char KD_dim[] __asm__("D_0016A8A8");          /* "_dim == 2 || _dim == 3 || _dim == 4" */
extern const char KD_dim_msg[] __asm__("D_0016A880");      /* "supported values for k are 2, 3 or 4" */
extern const char KD_partitioned[] __asm__("D_0016A838");  /* "_partitioned_items[i] == _partitioned_items[retval]" */
namespace sgl {
template<class T> struct KdTreeNames {
    static const char ctor[], build[], find[], find_rec[], compute_longest_box[], merge_node_elements[];
    static const float hundred;
};
template<> const char KdTreeNames<math::vector_xyzw>::ctor[] __asm__("_ZZN3sgl6KdTreeIN4math11vector_xyzwEEC1ERSt6vectorIS2_SaIS2_EEifE19__PRETTY_FUNCTION__");
template<> const char KdTreeNames<math::vector_xyzw>::build[] __asm__("_ZZN3sgl6KdTreeIN4math11vector_xyzwEE5buildEPNS_10KdTreeNodeEjE19__PRETTY_FUNCTION__");
template<> const char KdTreeNames<math::vector_xyzw>::find[] __asm__("_ZZN3sgl6KdTreeIN4math11vector_xyzwEE4findERKS2_RiE19__PRETTY_FUNCTION__");
template<> const char KdTreeNames<math::vector_xyzw>::find_rec[] __asm__("_ZZN3sgl6KdTreeIN4math11vector_xyzwEE8find_recEPNS_10KdTreeNodeERKS2_E19__PRETTY_FUNCTION__");
template<> const char KdTreeNames<math::vector_xyzw>::compute_longest_box[] __asm__("_ZZN3sgl6KdTreeIN4math11vector_xyzwEE19compute_longest_boxEPNS_10KdTreeNodeEE19__PRETTY_FUNCTION__");
template<> const char KdTreeNames<math::vector_xyzw>::merge_node_elements[] __asm__("_ZZN3sgl6KdTreeIN4math11vector_xyzwEE19merge_node_elementsEPNS_10KdTreeNodeEE19__PRETTY_FUNCTION__");
template<> const float KdTreeNames<math::vector_xyzw>::hundred __asm__("D_0016A734");
}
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
inline bool kd_same(const math::vector_xyzw &a, const math::vector_xyzw &b)
{
    return a.x == b.x && a.y == b.y && a.z == b.z && a.w == b.w;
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
    _root._size = (KdSize)items.size();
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
    for (unsigned int j = 1; j < (unsigned int)_Node->_size; j++)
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
    for (unsigned int j = 0; j < (unsigned int)_Node->_size; j++)
        _Node->_split += kd_coord(node_element(_Node, j), axis);
    _Node->_split /= (unsigned int)_Node->_size;
    return true;
}

template<class T> T &KdTree<T>::node_element(KdTreeNode *_Node, unsigned int i)
{
    return _items[_partitioned_items[_Node->_start + i]];
}

template<class T> void KdTree<T>::merge_node_elements(KdTreeNode *_Node)
{
    for (unsigned int i = 1; i < (unsigned int)_Node->_size; i++) {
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
template<class T> void KdTree<T>::build(KdTreeNode *_Node, unsigned int _Depth)
{
    KD_WARN(_Depth != 80, KD_depth, KD_depth_msg, build, 229);
    if (!compute_longest_box(_Node))
        return;
    KD_ASSERT(_Node->_longest_axis >= 0 && _Node->_longest_axis < _dim, KD_axis_range, build, 240);
    if (_max_depth < _Depth)
        _max_depth = _Depth;
    int l = 0;
    int r = (unsigned int)_Node->_size - 1;
    for (;;) {
        while (kd_coord(node_element(_Node, l), _Node->_longest_axis) <= _Node->_split)
            if (++l >= (int)(unsigned int)_Node->_size)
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
    /* STAND-IN: the __builtin_expect only steers bb-reorder (the merge arm last) so that the node-building block falls through to the return
       at sched2 instead of ending in a jump (a block-ending jump is a scheduling barrier and reorders the stores) */
    if (!__builtin_expect(r >= 0 && l < (int)(unsigned int)_Node->_size, 1))
        merge_node_elements(_Node);
    else {
        r = (unsigned int)_Node->_size - l;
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
            _Node->_left->_size = (KdSize)l;
            _Node->_right->_start = _Node->_start + l;
            _Node->_right->_size = (KdSize)r;
            build(_Node->_right, _Depth + 1);
            build(_Node->_left, _Depth + 1);
        }
    }
}
}

extern template void std::vector<unsigned int>::_M_fill_insert(__gnu_cxx::__normal_iterator<unsigned int *, std::vector<unsigned int> >, size_t, const unsigned int &);

/* this object's KdTree instances (not linked: they are emitted by the uses here) */
void sgl_BV_instances(void *p) __attribute__((section(".discard.instances")));
void sgl_BV_instances(void *p)
{
    new (p) sgl::KdTree<math::vector_xyzw>(*(std::vector<math::vector_xyzw> *)p, 0, 0.f);
    ((sgl::KdTree<math::vector_xyzw> *)p)->find(*(const math::vector_xyzw *)p);
    ((sgl::KdTree<math::vector_xyzw> *)p)->compute_longest_box((sgl::KdTreeNode *)p);
    ((sgl::KdTree<math::vector_xyzw> *)p)->merge_node_elements((sgl::KdTreeNode *)p);
    ((sgl::KdTree<math::vector_xyzw> *)p)->build((sgl::KdTreeNode *)p, 0);
}

/* the object's math::sqr<float> instance (KdTree<vector_xyzw>::build, still asm, uses it) */
namespace math {
template<class T> T sqr(T x)
{
    return x * x;
}
}
template float math::sqr<float>(float);

/* the instances / inline members that stay asm (.gnu.linkonce.t) */
#undef INCLUDE_ASM
#define INCLUDE_ASM INCLUDE_ASM_LINKONCE

