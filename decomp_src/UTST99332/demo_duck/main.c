/* lang: c++ */
/* cflags: -O3 -fno-exceptions -fmerge-constants */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#define DEMO_STATICS_SGL
#define DEMO_STATICS_INTERP
#define DEMO_TEMPLATE_DEFS
#define SCENE_GRAPH_TEMPLATE_DEFS
#define DEMO_LINKONCE_data_owner 1
#define DEMO_LINKONCE_CmdLine 1
/* lib headers included before main.hpp (outside its #pragma interface: their inlines are COMDAT here); their
   strings are the module's labels while this object's .rodata is asm */
extern const char main_args_type[] __asm__("D_0015E0CC");
extern const char main_args_env[] __asm__("D_0015E110");
extern const char main_args_exposure[] __asm__("D_0015E1A8");
extern const char main_args_es[] __asm__("D_0015E1EC");
extern const char main_args_sigma[] __asm__("D_0015E20C");
extern const char main_args_kernel[] __asm__("D_0015E24C");
extern const char main_args_es2[] __asm__("D_0015E28C");
extern const char main_args_sigma2[] __asm__("D_0015E2BC");
extern const char main_args_kernel2[] __asm__("D_0015E2F4");
extern const char main_args_ld[] __asm__("D_0015E32C");
extern const char main_args_ie[] __asm__("D_0015E35C");
extern const char main_args_cms[] __asm__("D_0015E394");
extern const char main_args_bkr[] __asm__("D_0015E3AC");
extern const char main_args_bkg[] __asm__("D_0015E3C8");
extern const char main_args_bkb[] __asm__("D_0015E3E4");
#define main_args_dot "."
extern const char main_args_empty[] __asm__("D_0015DCF4");
#define main_args_DEBUG "DEBUG"
#define main_args_debug "debug"
#define main_args_SKY "SKY"
#define main_args_sky "sky"
#define main_args_HDR "HDR"
#define main_args_hdr "hdr"
#define main_args_TEX "TEX"
#define main_args_tex "tex"
#define ARGS_S(id, s) main_args_##id
extern const char main_dl_err[] __asm__("D_0015DD0C");
extern const char main_dl_file[] __asm__("D_0015DDF4");
extern const char main_dl_sp[] __asm__("D_0015DCF0");
#define main_dl_wflag "_wflag"
#define main_dl_size0 "_size == 0"
#define main_dl_capacity "_size < _capacity"
#define main_dl_pf __PRETTY_FUNCTION__
#define DL_S(id, s) main_dl_##id
#include "demo/args.hpp"
#include "demo/displaylist.hpp"
/* STAND-IN: TestApp(Common)'s ".cam.ini" while it is asm (the original's in-class inline ctor in main.cpp, outside the
   lib headers' #pragma interface: COMDAT, emitted in finish_file's 2nd pass after DisplayList::finish).
   symbol_addrs: force_not_migration (with migrated .rodata its .s would switch back to .text) */
inline void main_TestApp_ctor_data() __attribute__((section(".discard.inline")));
inline void main_TestApp_ctor_data()
{
    __asm__(".section .rodata\n"
            "    .align 2\nD_0015E6EC: .asciz \".cam.ini\"\n"
            ".section .discard.inline\n");
}
/* TestEnvSet.h's getEnv (inlined by envChange) and its asserts' strings in this object */
#define TESTENVSET_H_STRINGS
extern const char TES_H_ERROR[] __asm__("D_0015DD0C");
extern const char TES_H_ENUM_TEXT[] __asm__("D_0015DEE0");
extern const char TES_H_VALID_TEXT[] __asm__("D_0015DE74");
extern const char TES_H_FILE[] __asm__("D_0015DE8C");
extern const char TES_H_SEP[] __asm__("D_0015DCF0");
extern const char TES_H_GETENV_FN[] __asm__("_ZZNK2sh10TestEnvSet6getEnvENS0_7EnvEnumEE19__PRETTY_FUNCTION__");
#include "main.hpp"

/* STAND-IN: the object's .rodata (the static initializer's strings, labels while it is asm) precedes its .rodata.cst4 */
__asm__("\t.section .rodata\n\t.text\n");

/* this object's .gnu.linkonce.t sections in the original's order */
DEMO_LINKONCE_ORDER(
    DEMO_LINKONCE(_ZN7TestAppD0Ev)
    DEMO_LINKONCE(_ZN7TestAppD1Ev)
    DEMO_LINKONCE(_ZN6common6handleIN5scene4NodeEE10invalidateEv)
    DEMO_LINKONCE(_ZNSt6vectorISsSaISsEE9push_backERKSs)
    DEMO_LINKONCE(_ZNSt6vectorIN6common7CmdLine6OptionESaIS2_EE9push_backERKS2_)
    DEMO_LINKONCE(_ZN6common6handleIN5scene5GroupEE10invalidateEv)
    DEMO_LINKONCE(_ZN6common6handleIN5scene6ObjectEE10invalidateEv)
    DEMO_LINKONCE(_ZN6common6handleIN5scene7TextureEE10invalidateEv)
    DEMO_LINKONCE(_ZN6common6handleIN5scene7TextureEEaSERKS3_)
    DEMO_LINKONCE(_ZN6common6handleIN5scene6SwitchEE10invalidateEv)
    DEMO_LINKONCE(_ZN5scene5Group6searchIS0_EEN6common6handleIT_EERKSsb)
    DEMO_LINKONCE(_ZN6common6handleIN5scene5GroupEEaSERKS3_)
    DEMO_LINKONCE(_ZN6common6handleIN5scene5GroupEEaSINS1_4NodeEEERS3_RKNS0_IT_EE)
    DEMO_LINKONCE(_ZN5scene5Graph7newNodeINS_6SwitchEEEN6common6handleIT_EESsb)
    DEMO_LINKONCE(_ZN6common6handleIN5scene6SwitchEEaSERKS3_)
    DEMO_LINKONCE(_ZN5scene5Graph13getMappedNodeINS_7TextureEEEN6common6handleIT_EERKSs)
    DEMO_LINKONCE(_ZN6common6handleIN7glutils20PositioningInterfaceEE10invalidateEv)
    DEMO_LINKONCE(_ZNSt6vectorISsSaISsEE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPSsS1_EERKSs)
    DEMO_LINKONCE(_ZNSt6vectorIN6common7CmdLine6OptionESaIS2_EE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPS2_S4_EERKS2_)
    DEMO_LINKONCE(_ZN5scene5Graph13getMappedNodeINS_6SwitchEEEN6common6handleIT_EERKSs)
    DEMO_LINKONCE(_ZNKSt15basic_stringbufIcSt11char_traitsIcESaIcEE3strEv)
    DEMO_LINKONCE(_ZNSt15basic_stringbufIcSt11char_traitsIcESaIcEE17_M_stringbuf_initESt13_Ios_Openmode)
    DEMO_LINKONCE(_ZNSt8_Rb_treeIKSsSt4pairIS0_N6common6handleIN5scene4NodeEEEESt10_Select1stIS7_ESt4lessIS0_ESaIS7_EE4findERS0_)
    DEMO_LINKONCE(_ZNSt8_Rb_treeIKSsSt4pairIS0_N6common6handleIN5scene4NodeEEEESt10_Select1stIS7_ENS2_7LessStrESaIS7_EE4findERS0_)
    DEMO_LINKONCE(_ZSt24__uninitialized_copy_auxIN9__gnu_cxx17__normal_iteratorIPSsSt6vectorISsSaISsEEEES6_ET0_T_S8_S7_12__false_type)
    DEMO_LINKONCE(_ZSt24__uninitialized_copy_auxIN9__gnu_cxx17__normal_iteratorIPN6common7CmdLine6OptionESt6vectorIS4_SaIS4_EEEES9_ET0_T_SB_SA_12__false_type)
    DEMO_LINKONCE(_ZNSsC1IPcEET_S1_RKSaIcE)
    DEMO_LINKONCE(_ZNSs12_S_constructIPcEES0_T_S1_RKSaIcESt20forward_iterator_tag)
    DEMO_LINKONCE(_ZN6common15handle_internal10data_ownerD1Ev)
    DEMO_LINKONCE(_ZN6common15handle_internal10data_ownerD0Ev)
    DEMO_LINKONCE(_ZN6common15handle_internal10data_owner8set_dataEPNS0_4dataE)
    DEMO_LINKONCE(_ZN6common6handleIN5scene4NodeEED1Ev)
    DEMO_LINKONCE(_ZN6common7CmdLine6OptionD1Ev)
    DEMO_LINKONCE(_ZN6common7CmdLine6OptionC1ESsjPKc)
    DEMO_LINKONCE(_ZN6common7CmdLine5TokenERSt6vectorISsSaISsEESs)
    DEMO_LINKONCE(_ZNK6common7CmdLine8find_argEPKc)
    DEMO_LINKONCE(_ZNK6common7CmdLine6inListEPKc)
    DEMO_LINKONCE(_ZN6common7CmdLine6defArgESsjPKc)
    DEMO_LINKONCE(_ZN2sh4Args3Env7getArgsERN6common7CmdLineE)
    DEMO_LINKONCE(_ZN3psp11DisplayList6finishEb)
    DEMO_LINKONCE(_ZN6common6handleIN5scene5GroupEED1Ev)
    DEMO_LINKONCE(_ZN6common6handleIN5scene4NodeEEC1INS1_5GroupEEERKNS0_IT_EE)
    DEMO_LINKONCE(_ZN6common6handleIN5scene6ObjectEED1Ev)
    DEMO_LINKONCE(_ZN6common6handleIN5scene7TextureEED1Ev)
    DEMO_LINKONCE(_ZN6common6handleIN5scene6SwitchEED1Ev)
    DEMO_LINKONCE(_ZN6common6handleIN5scene4NodeEEC1INS1_6SwitchEEERKNS0_IT_EE)
    DEMO_LINKONCE(_ZN7TestAppC1EN2sh4Args6CommonE)
    DEMO_LINKONCE(_ZN7TestApp4turnEf)
    DEMO_LINKONCE(_ZN6common6handleIN5scene5GroupEEC1INS1_4NodeEEERKNS0_IT_EE)
    DEMO_LINKONCE(_ZN6common6handleIN7glutils20PositioningInterfaceEED1Ev)
    DEMO_LINKONCE(_ZN6common6handleIN5scene4NodeEED0Ev)
    DEMO_LINKONCE(_ZN6common6handleIN5scene5GroupEED0Ev)
    DEMO_LINKONCE(_ZN6common6handleIN5scene6ObjectEED0Ev)
    DEMO_LINKONCE(_ZN6common6handleIN5scene7TextureEED0Ev)
    DEMO_LINKONCE(_ZN6common6handleIN5scene6SwitchEED0Ev)
    DEMO_LINKONCE(_ZNSt15basic_stringbufIcSt11char_traitsIcESaIcEED0Ev)
    DEMO_LINKONCE(_ZNSt15basic_stringbufIcSt11char_traitsIcESaIcEED1Ev)
    DEMO_LINKONCE(_ZNSt19basic_ostringstreamIcSt11char_traitsIcESaIcEED1Ev)
    DEMO_LINKONCE(_ZTv0_n12_NSt19basic_ostringstreamIcSt11char_traitsIcESaIcEED1Ev)
    DEMO_LINKONCE(_ZN6common6handleIN5scene7TextureEEC1INS1_4NodeEEERKNS0_IT_EE)
    DEMO_LINKONCE(_ZN6common6handleIN7glutils20PositioningInterfaceEED0Ev)
    DEMO_LINKONCE(_ZSt4findIN9__gnu_cxx17__normal_iteratorIPKSsSt6vectorISsSaISsEEEEPKcET_SA_SA_RKT0_St26random_access_iterator_tag)
    DEMO_LINKONCE(_ZN6common6handleIN5scene6SwitchEEC1INS1_4NodeEEERKNS0_IT_EE)
    DEMO_LINKONCE(_ZNSt19basic_ostringstreamIcSt11char_traitsIcESaIcEED0Ev)
    DEMO_LINKONCE(_ZTv0_n12_NSt19basic_ostringstreamIcSt11char_traitsIcESaIcEED0Ev)
    DEMO_LINKONCE(_ZNSt15basic_stringbufIcSt11char_traitsIcESaIcEE14_M_really_syncEjj)
    DEMO_LINKONCE(_ZNSt15basic_stringbufIcSt11char_traitsIcESaIcEE6setbufEPci)
    DEMO_LINKONCE(_ZNSt15basic_stringbufIcSt11char_traitsIcESaIcEE7seekoffElSt12_Ios_SeekdirSt13_Ios_Openmode)
    DEMO_LINKONCE(_ZNSt15basic_stringbufIcSt11char_traitsIcESaIcEE7seekposESt4fposI9mbstate_tESt13_Ios_Openmode)
    DEMO_LINKONCE(_ZNSt15basic_stringbufIcSt11char_traitsIcESaIcEE9underflowEv)
    DEMO_LINKONCE(_ZNSt15basic_stringbufIcSt11char_traitsIcESaIcEE9pbackfailEi)
    DEMO_LINKONCE(_ZNSt15basic_stringbufIcSt11char_traitsIcESaIcEE8overflowEi)
    DEMO_LINKONCE(_ZN2sh4Args3Env10GetEnvTypeESs)
);
#include "gl.hpp"
#include <sstream>

/* Graph.h's asserts (getMappedNode<T>, newNode<T>) */
extern const char scene_graph_h_err[] __asm__("D_0015DD0C");        /* " *** error " */
extern const char scene_graph_h_name_expr[] __asm__("D_0015E5EC");  /* "_Name != \"\"" */
extern const char scene_graph_h_file[] __asm__("D_0015E5F8");       /* "../lib/scene/Graph.h" */
extern const char scene_graph_h_sp[] __asm__("D_0015DCF0");         /* " " */
extern const char scene_graph_h_empty[] __asm__("D_0015DCF4");      /* "" */
extern const char scene_graph_h_us[] __asm__("D_0015E588");         /* "_" */
extern const char gmn_Texture_name[] __asm__("_ZZN5scene5Graph13getMappedNodeINS_7TextureEEEN6common6handleIT_EERKSsE19__PRETTY_FUNCTION___15E58C");
extern const char gmn_Switch_name[] __asm__("_ZZN5scene5Graph13getMappedNodeINS_6SwitchEEEN6common6handleIT_EERKSsE19__PRETTY_FUNCTION___15E610");
namespace scene {
inline const char *scene_pf_getMappedNode(Texture *) { return gmn_Texture_name; }
inline const char *scene_pf_getMappedNode(Switch *) { return gmn_Switch_name; }
}

/* handle<> instances this object has as asm */
namespace common {
}

extern const char D_0015DCF0[];     /* " " */
extern const char D_0015DD00[];     /* "main.cpp" */
extern const char D_0015DD0C[];     /* " *** error " */
extern const char D_0015DF18[];     /* "_obj_switch->children().size() == 2" */
extern const char TestApp_switch_object_fn[] __asm__("_ZZN7TestApp13switch_objectEvE19__PRETTY_FUNCTION__");

bool change_envmap;
/* STAND-IN labels: the object's .rodata head (0x15DBD8-) is asm */
extern const char main_sink_path[] __asm__("D_0015DBD8");           /* "ramdisk_ahiru/Kitchen.sg" */
extern const char main_submarine_path[] __asm__("D_0015DBF4");      /* "ramdisk_ahiru/SubmarineA01.sg" */
extern const char main_ahiruchan_path[] __asm__("D_0015DC14");      /* "ramdisk_ahiru/Ahiruchan.sg" */
extern const char main_light_src_data_folder[] __asm__("D_0015DC30"); /* "ramdisk_ahiru" */
extern const char main_ahiru_camera_path[] __asm__("D_0015DC40");   /* "ramdisk_ahiru/duck_cam.path" */
extern const char main_q_games_texture_path[] __asm__("D_0015DC5C"); /* "ramdisk_ahiru/q_games.tga" */
extern const char main_sony_texture_path[] __asm__("D_0015DC78");   /* "ramdisk_ahiru/scei3.tga" */
std::string sink_path(main_sink_path);
std::string submarine_path(main_submarine_path);
std::string ahiruchan_path(main_ahiruchan_path);
std::string light_src_data_folder(main_light_src_data_folder);
std::string ahiru_camera_path(main_ahiru_camera_path);
std::string q_games_texture_path(main_q_games_texture_path);
std::string sony_texture_path(main_sony_texture_path);
/* STAND-IN: the function-local statics of the (still asm) control_object, dealWithMenu and draw follow in the object's .bss */
__asm__("\t.section .bss\n"
        "\t.align 2\n"
        "_ZZN7TestApp14control_objectEvE15pertubation_tmp: .space 4\n"
        "_ZZN7TestApp12dealWithMenuEvE8flagmode: .space 4\n"
        "_ZZN7TestApp4drawEvE8t_global: .space 4\n"
        "_ZZN7TestApp4drawEvE1t: .space 4\n"
        "_ZZN7TestApp4drawEvE8abs_time: .space 4\n"
        "_ZZN7TestApp4drawEvE5timer: .space 4\n"
        "\t.previous\n");
/* the module's .ctors/.dtors refer to the static constructor/destructor; cc1plus keys them to the first public
   definition: the original's PSP_MODULE_INFO (__psp_moduleinfo, asm data here). STAND-IN aliases */
__asm__(".globl _GLOBAL__I___psp_moduleinfo\n_GLOBAL__I___psp_moduleinfo = _GLOBAL__I_change_envmap");
__asm__(".globl _GLOBAL__D___psp_moduleinfo\n_GLOBAL__D___psp_moduleinfo = _GLOBAL__D_change_envmap");

INCLUDE_ASM("tmp/asm/UTST99332/demo_duck/nonmatchings/main", _ZN7TestApp4initEv);

INCLUDE_ASM("tmp/asm/UTST99332/demo_duck/nonmatchings/main", _ZN7TestApp15local_water_shlEv);

void TestApp::draw_all()
{
    draw_sink_background();
    if (draw_water_enabled)
        _water.prepareRefraction();
    if (draw_objects_enabled)
        draw_objects(false);
    if (draw_water_enabled)
        _water.draw((WaterPatch::Pass)0);
}

void TestApp::draw_sink_background()
{
    math::matrix m = _trackball.getTransform();
    math::matrix cam = getCamera()->getTransformInverse();
    _sink_background->traverse((scene::TraversalType)0, frustum(), m, math::matrix::Identity(), cam, _graph._light,
                               _f1538);
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_duck/nonmatchings/main", _ZN7TestApp12draw_objectsEb);

void TestApp::draw_environment()
{
    glPushAttrib(0x2000);
    glDisable(GL_LIGHTING);
    glPushMatrix();
    math::matrix m = _trackball.getTransform();
    glMultMatrixf(&m.r[0].x);
    if (!_vertex_color_env)
        _env.draw(_f1638);
    else
        _vce.draw(100.0f);
    glPopMatrix();
    glPopAttrib();
}

void TestApp::print_help() {
}

void TestApp::control() {
}

extern "C" const char D_0015DEA4[], D_0015DEC8[], D_0015DEF0[], D_0015DED8[];
extern const char TestApp_envChange_fn[] __asm__("_ZZN7TestApp9envChangeEvE19__PRETTY_FUNCTION__");
/* STAND-IN: operator+(const string &, const char *) with a const suffix parameter (the inliner substitutes it: its
   address is formed after the copy of the name, as in the original) */
static inline std::string main_plus(const std::string &l, const char *const r)
{
    std::string s(l);
    s.append(r);
    return s;
}
static inline const sh::Env &main_cur_env(const sh::TestEnvSet &s)
{
    return s.getEnv((sh::TestEnvSet::EnvEnum)s._current_light);
}
void TestApp::envChange()
{
    sh::VectorRGB &light = _graph._light;
    light = main_cur_env(_env).getSH();
    int invalid = !hvalid_r(_default_shader_pass_1_tex);
    if (invalid)
        return;
    SCENE_ASSERT(_default_shader_pass_1_tex.valid(), D_0015DD0C, D_0015DEA4, D_0015DD00, TestApp_envChange_fn, 615, D_0015DCF0);
    std::string path = _f153D ? main_plus(main_cur_env(_env).getName(), D_0015DEC8)
                              : main_plus(main_cur_env(_env).getName(), D_0015DEF0);
    path += D_0015DED8;
    _default_shader_pass_1_tex->invalidate();
    _default_shader_pass_1_tex->setPath(path);
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_duck/nonmatchings/main", _ZN7TestApp14control_objectEv);

void TestApp::switch_object()
{
    SGL_ASSERT(_obj_switch->children().size() == 2, D_0015DD0C, D_0015DF18, D_0015DD00, TestApp_switch_object_fn, 0x2B5,
               D_0015DCF0);
    _obj_switch->select(1 - _obj_switch->getSelected());
    _object = _obj_switch->getChild();
}

INCLUDE_ASM("tmp/asm/UTST99332/demo_duck/nonmatchings/main", _ZN7TestApp12dealWithMenuEv);

INCLUDE_ASM("tmp/asm/UTST99332/demo_duck/nonmatchings/main", _ZN7TestApp4drawEv);

INCLUDE_ASM("tmp/asm/UTST99332/demo_duck/nonmatchings/main", _Z9run_ahiruv);

extern "C" int main(void)
{
    menuInit();
    run_ahiru();
    return 0;
}


SGL_LINKONCE_BEGIN
inline common::CmdLine::const_iterator common::CmdLine::find_arg(const char *opts) const
{
    std::vector<std::string> toks;
    Token(toks, opts);
    for (std::vector<std::string>::iterator it = toks.begin(); it != toks.end(); ++it) {
        const_iterator f = std::find(_args.begin(), _args.end(), it->c_str());
        if (f != _args.end())
            return f + 1;
    }
    return _args.end();
}
SGL_LINKONCE_END

SGL_LINKONCE_BEGIN
inline bool common::CmdLine::inList(const char *list) const
{
    std::vector<std::string> toks;
    Token(toks, list);
    for (std::vector<std::string>::iterator it = toks.begin(); it != toks.end(); ++it)
        if (std::find(_args.begin(), _args.end(), it->c_str()) != _args.end())
            return true;
    return false;
}
SGL_LINKONCE_END

/* expanded before the instances below: the first inliner of the allocator (see requests.md FYI) */
template<int> void main_alloc_first() __attribute__((section(".discard.instances")));
template<int> void main_alloc_first()
{
    int never = 0;
    if (never)
        std::__default_alloc_template<true, 0>::deallocate(std::__default_alloc_template<true, 0>::allocate(8), 8);
}
template void main_alloc_first<0>();
template void std::vector<common::CmdLine::Option>::push_back(const common::CmdLine::Option &);
template void std::vector<common::CmdLine::Option>::_M_insert_aux(std::vector<common::CmdLine::Option>::iterator,
                                                                  const common::CmdLine::Option &);

SGL_LINKONCE_BEGIN
inline void common::CmdLine::defArg(std::string names, unsigned int n, const char *help)
{
    std::vector<std::string> toks;
    Token(toks, names);
    for (std::vector<std::string>::iterator it = toks.begin(); it != toks.end(); ++it)
        _options.push_back(Option(*it, n, help));
}
SGL_LINKONCE_END

/* asm (near-misses: defArg inlines push_back, _M_insert_aux calls ~Option; see tmp/cxx/drafts/main/) */
/* asm (near-miss: cc1plus's frame is 16 bytes smaller) */
typedef std::vector<common::CmdLine::Option>::iterator OptionIt;
extern template OptionIt std::__uninitialized_copy_aux<OptionIt, OptionIt>(OptionIt, OptionIt, OptionIt, __false_type);
/* asm (near-miss: one branch delay slot filled differently near the end) */
extern template common::handle<scene::Switch> scene::Graph::newNode<scene::Switch>(std::string, bool);
/* out-of-line copies of inline library members (address taken in a discarded section) */
void (std::vector<std::string>::*main_ref_push_back_s)(const std::string &) __attribute__((section(".discard.refs"))) =
    &std::vector<std::string>::push_back;
void (std::vector<common::CmdLine::Option>::*main_ref_push_back_o)(const common::CmdLine::Option &)
    __attribute__((section(".discard.refs"))) = &std::vector<common::CmdLine::Option>::push_back;

/* out-of-line inline members / instances that stay asm */
#undef INCLUDE_ASM
#define INCLUDE_ASM INCLUDE_ASM_LINKONCE

/* template instances of this object that only its asm functions use: called from here (a discarded function) so
   that cc1plus emits them (their order is DEMO_LINKONCE_ORDER's) */
extern "C" void main_instance_refs(common::handle<scene::Node> &n, common::handle<scene::Group> &g,
                                   common::handle<scene::Switch> &sw, common::handle<scene::Texture> &t,
                                   common::handle<scene::Object> &o, std::vector<std::string> &v)
    __attribute__((section(".discard.asm")));
extern "C" void main_instance_refs(common::handle<scene::Node> &n, common::handle<scene::Group> &g,
                                   common::handle<scene::Switch> &sw, common::handle<scene::Texture> &t,
                                   common::handle<scene::Object> &o, std::vector<std::string> &v)
{
    /* the COMDAT lib inlines that only asm functions call (the run function, init) */
    static void (sh::Args::Env::*ref_getArgs)(common::CmdLine &) __attribute__((section(".discard.refs"))) =
        &sh::Args::Env::getArgs;
    static void (psp::DisplayList::*ref_finish)(bool) __attribute__((section(".discard.refs"))) =
        &psp::DisplayList::finish;
    static void (*ref_ctor_data)() __attribute__((section(".discard.refs"))) = &main_TestApp_ctor_data;
    o.invalidate();
    t.invalidate();
    t = t;
    sw.invalidate();
    g = g;
    sw = sw;
    v.push_back(std::string());
    /* basic_string<char *>(char *, char *) + _S_construct<char *> (its message: rodata 0x15E670 main) */
    std::string cs((char *)0, (char *)0);
    common::handle<scene::Node> a(g), b(sw);
    common::handle<scene::Group> c(n);
    common::handle<scene::Texture> d(n);
    common::handle<scene::Switch> e(n);
    common::handle<scene::Object> f;
    ((scene::Graph::NodeMap *)0)->find(*(const std::string *)0);
    ((scene::Graph::NodeMultiMap *)0)->find(*(const std::string *)0);
    ((scene::Graph *)0)->getMappedNode<scene::Texture>(*(const std::string *)0);
    ((scene::Graph *)0)->getMappedNode<scene::Switch>(*(const std::string *)0);
    std::ostringstream os;
    os.str();
    /* the first function that inlines streambuf::_M_out_cur_move is the only one (cc1plus 3.3): the original
       stringbuf members call it */
    os.rdbuf()->sputc(0);
}

/* out-of-line inline members / instances that stay asm */
#undef INCLUDE_ASM
#define INCLUDE_ASM INCLUDE_ASM_LINKONCE

SGL_LINKONCE_BEGIN
inline TestApp::~TestApp()
{
}
SGL_LINKONCE_END

INCLUDE_ASM("tmp/asm/UTST99332/demo_duck/nonmatchings/main", _ZN5scene5Group6searchIS0_EEN6common6handleIT_EERKSsb);

SGL_LINKONCE_BEGIN
inline void common::CmdLine::Token(std::vector<std::string> &v, std::string s)
{
    /* STAND-IN: the function-local `static char tmp[1024]` stays in the module's .bss (asm) */
    extern char tmp[1024] __asm__("_ZZN6common7CmdLine5TokenERSt6vectorISsSaISsEESsE3tmp");
    unsigned int i = 0;
    while (i < s.size()) {
        unsigned int start = i;
        while (i < s.size()) {
            if (s.data()[i] == ';')
                break;
            if (i - start < 1024)
                tmp[i - start] = s.data()[i];
            i++;
        }
        if (i - start < 1024)
            tmp[i - start] = 0;
        tmp[1023] = 0;
        v.push_back(std::string(tmp));
        if (i == s.size())
            break;
        if (s.data()[i] == ';')
            i++;
    }
}
SGL_LINKONCE_END

INCLUDE_ASM("tmp/asm/UTST99332/demo_duck/nonmatchings/main", _ZN7TestAppC1EN2sh4Args6CommonE);

INCLUDE_ASM("tmp/asm/UTST99332/demo_duck/nonmatchings/main", _ZN7TestApp4turnEf);

INCLUDE_ASM("tmp/asm/UTST99332/demo_duck/nonmatchings/main", _ZSt24__uninitialized_copy_auxIN9__gnu_cxx17__normal_iteratorIPN6common7CmdLine6OptionESt6vectorIS4_SaIS4_EEEES9_ET0_T_SB_SA_12__false_type);

INCLUDE_ASM("tmp/asm/UTST99332/demo_duck/nonmatchings/main", _ZN5scene5Graph7newNodeINS_6SwitchEEEN6common6handleIT_EESsb);
