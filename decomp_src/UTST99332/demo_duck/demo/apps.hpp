/* the applications: CityApp (demo_harmonic), TestApp (demo_duck) */
#ifndef DEMO_DUCK_DEMO_APPS_HPP
#define DEMO_DUCK_DEMO_APPS_HPP

extern "C" void menuInit(void);

void run_city();
void run_ahiru();

#ifdef CITYAPP_COMDAT_BEGIN
/* CityApp.o (harmonic): these classes have no key function; as in the original (no #pragma interface) their vtables
   and inline members are COMDAT, emitted when a function cc1plus expands refers to the vtable (the constructor, the
   destructor).  CITYAPP_COMDAT_BEGIN/END: a region outside main.hpp's #pragma interface (linemarkers). */
CITYAPP_COMDAT_BEGIN
namespace interp {
class SHLAnimation : public HasPathInterface<VectorRGBAnim, sh::VectorRGB> {
public:
    virtual ~SHLAnimation() {}
    virtual void set(sh::VectorRGB v)
    {
        _value = v;
    }
    virtual sh::VectorRGB get() const
    {
        return _value;
    }
    VectorRGBAnim _anim;                /* 0x1BC */
    sh::VectorRGB _value;               /* 0x374 */
};
}
namespace glutils {
/* a trackball whose transform can be recorded/played back as a path */
class AnimableTrackball : public interp::HasPathInterface<interp::Path, math::Frame>, public math::Trackball {
public:
    AnimableTrackball(const math::matrix &);
    virtual ~AnimableTrackball() {}
    /* defined in CityApp.c (after the unit's matrix product) */
    virtual inline void set(math::Frame);
    virtual inline math::Frame get() const;
};
}
CITYAPP_COMDAT_END
#else
/* demo_harmonic's animations (CityApp.o holds the instances / linkonce copies: DEMO_LINKONCE_CityApp) */
namespace interp {
class SHLAnimation : public HasPathInterface<VectorRGBAnim, sh::VectorRGB> {
public:
    virtual ~SHLAnimation();
    virtual void set(sh::VectorRGB v);
    virtual sh::VectorRGB get() const;
    VectorRGBAnim _anim;                /* 0x1BC */
    sh::VectorRGB _value;               /* 0x374 */
};
#if DEMO_LINKONCE_CityApp
SGL_LINKONCE_BEGIN
#endif
inline SHLAnimation::~SHLAnimation() {}
inline void SHLAnimation::set(sh::VectorRGB v)
{
    _value = v;
}
inline sh::VectorRGB SHLAnimation::get() const
{
    return _value;
}
#if DEMO_LINKONCE_CityApp
SGL_LINKONCE_END
#endif
}

namespace glutils {
/* a trackball whose transform can be recorded/played back as a path */
class AnimableTrackball : public interp::HasPathInterface<interp::Path, math::Frame>, public math::Trackball {
public:
    AnimableTrackball(const math::matrix &);
    virtual ~AnimableTrackball();
    virtual void set(math::Frame);
    virtual math::Frame get() const;
};
#if DEMO_LINKONCE_CityApp
SGL_LINKONCE_BEGIN
#endif
inline AnimableTrackball::~AnimableTrackball() {}
#if DEMO_LINKONCE_CityApp
SGL_LINKONCE_END
#endif
}

#endif

/* demo_harmonic's application */
class CityApp : public app3d::Callbacks {
public:
    enum ControledObject { LIGHT_SOURCE, CAMERA, DEPTHBLUR, ZRANGE, AUTO };
    class Car;
    CityApp();
    virtual ~CityApp();
    void init_lights();
    void camera_idle();
    void envChange();
    float get_anim_time() const;
    /* STAND-IN: draw() calls it out of line (the original body must be bigger before optimization) */
    void all_modes_idle() __attribute__((noinline));
    void set_control(ControledObject);
    void zrange_idle();
    void depthblur_idle();
    void cycle_depth_settings();
    /* cycle_depth_settings()'s SETTINGS[] */
    struct DepthSetting {
        DepthSetting(float f, int r) : focus(f), range(r) {}
        float focus;
        int range;
    };
    void light_source_idle();
    math::matrix get_light_transform() const;
    void draw_scene_graph();
    virtual void draw();
    void auto_idle();
    void real_demo_lightcontrol();
private:
    char _pad[0xF08 - 0xEE9];   /* after app3d::Callbacks::y_up (its tail padding) */
    std::vector<common::handle<Car> > _cars;    /* 0xF08 */
    scene::Graph _graph;                /* 0xF14 */
    common::handle<scene::Object> _f100C;       /* 0x100C */
    common::handle<scene::Transform> _f1014;    /* 0x1014 */
    glutils::AnimableTrackball _light_trackball;    /* 0x101C (its math::Trackball at 0x10C4) */
    math::Trackball _light_trackball2;  /* 0x1158 */
    char _pad11ec[0x11EC - 0x1158 - sizeof(math::Trackball)];
    ControledObject _control;   /* 0x11EC */
    char _pad11f0[0x11F4 - 0x11F0];
    std::string _s11F4;         /* 0x11F4 */
    char _pad11f8[0x1214 - 0x11F8];
    std::string _s1214;         /* 0x1214 */
    char _pad1218[0x122C - 0x1218];
    std::string _s122C;         /* 0x122C */
    float _f1230;               /* 0x1230 */
    char _p1234;
    bool _sh_proj;              /* 0x1235 (envChange: the sh projection envmap) */
    char _pad1236[0x1244 - 0x1236];
    sh::TestEnvSet _env;        /* 0x1244 */
    char _pad1254[0x1258 - 0x1254];
    float _anim_time;           /* 0x1258 */
    char _pad125c[0x1260 - 0x125C];
    bool _auto_camera;          /* 0x1260 (auto_idle: camera path) */
    std::string _s1264;         /* 0x1264 */
    char _pad1268[0x126C - 0x1268];
    bool _auto_light;           /* 0x126C (light trackball path) */
    std::string _s1270;         /* 0x1270 */
    char _pad1274[0x1278 - 0x1274];
    bool _auto_shl;             /* 0x1278 (SH lighting animation) */
    std::string _s127C;         /* 0x127C */
    char _pad1280[0x1284 - 0x1280];
    interp::SHLAnimation _shl_anim;     /* 0x1284 */
    textures::Texture _tex1628; /* 0x1628 (draw: faded sprite) */
    textures::Texture _tex167C; /* 0x167C (draw: logo sprite) */
};

/* CityApp.o: COMDAT (vtable-driven) D1/D0, expanded after handle<Transform>'s D1 (which they call) */
#ifdef CITYAPP_COMDAT_BEGIN
CITYAPP_COMDAT_BEGIN
#endif
class CityApp::Car : public common::shared_object_base {
public:
#ifdef CITYAPP_COMDAT_BEGIN
    virtual ~Car() {}
#else
    virtual ~Car();
#endif
    common::handle<scene::Transform> _transform;    /* 0x8 */
    float _angle;                                   /* 0x10 */
    int _f14;
    int _kind;                                      /* 0x18 */
};
#ifdef CITYAPP_COMDAT_BEGIN
CITYAPP_COMDAT_END
#endif

class VertexColorEnv {
public:
    struct Vertex : math::SphericalCoord {
        Vertex(float theta, float phi) : math::SphericalCoord(theta, phi), _col(_dir) {}
        math::vector_xyzw _col;         /* 0x18 */
    };
    VertexColorEnv(bool, int);
    ~VertexColorEnv() {}
    void eval(const sh::SphericalRGBFn *);
    void draw(float);
    int _n;                             /* 0x0 */
    std::vector<Vertex> _vertices;      /* 0x4 */
};

namespace sh {
namespace Args {
struct Common;
}
}

extern bool draw_objects_enabled;
extern bool draw_water_enabled;

/* demo_duck's application */
class TestApp : public app3d::Callbacks {
public:
    TestApp(sh::Args::Common);
    virtual void init();
    virtual ~TestApp();
    virtual void draw();
    sh::VectorRGB local_water_shl();
    void draw_all();
    void draw_sink_background();
    void draw_objects(bool);
    void draw_environment();
    void print_help();
    void control();
    void envChange();
    void control_object();
    void switch_object();
    void dealWithMenu();
    void turn(float);
private:
    char _pad[0xF08 - 0xEE9];   /* after app3d::Callbacks::y_up (its tail padding) */
    scene::Graph _graph;                                /* 0xF08 */
    common::handle<scene::Group> _kitchen;              /* 0x1000 */
    common::handle<scene::Group> _sink_background;      /* 0x1008 */
    common::handle<scene::Group> _sink_objects;         /* 0x1010 */
    common::handle<scene::Switch> _obj_switch;          /* 0x1018 */
    common::handle<scene::Group> _f1020;                /* 0x1020 */
    common::handle<scene::Group> _object;               /* 0x1028 */
    common::handle<scene::Texture> _default_shader_pass_1_tex; /* 0x1030 */
    std::string _f1038;                                 /* 0x1038 */
    char _pad103c[0x1041 - 0x103C];
    bool _vertex_color_env;                             /* 0x1041 */
    math::Trackball _trackball;                         /* 0x1044 */
    glutils::TrackballInterface _tbi;                   /* 0x10D8 */
    char _pad131c[0x143C - 0x131C];
    textures::Texture _tex143C;                         /* 0x143C */
    textures::Texture _tex1490;                         /* 0x1490 */
    VertexColorEnv _vce;                                /* 0x14E4 */
    char _pad14f4[0x14FC - 0x14F4];
    std::string _s14FC;                                 /* 0x14FC */
    char _pad1500[0x151C - 0x1500];
    std::string _s151C;                                 /* 0x151C */
    char _pad1520[0x1534 - 0x1520];
    std::string _s1534;                                 /* 0x1534 */
    float _f1538;                                       /* 0x1538 */
    bool _f153C;                                        /* 0x153C */
    bool _f153D;                                        /* 0x153D: sh projection envmap */
    char _pad153e[0x1550 - 0x153E];
    WaterPatch _water;                                  /* 0x1550 */
    bool _f1638;                                        /* 0x1638 */
    sh::TestEnvSet _env;                                /* 0x163C */
    char _pad164c[0x167C - 0x164C];
    sh::VectorRGB _f167C;                               /* 0x167C */
    sh::VectorRGB _f16AC;                               /* 0x16AC */
    std::string _f16DC;                                 /* 0x16DC */
};

#endif
