/* lang: c++ */
/* cflags: -O3 -fno-exceptions -fmerge-constants */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#include "../main.hpp"

/* the module's .ctors/.dtors refer to the static constructor/destructor */
__asm__(".globl _GLOBAL__I__ZN7CubeMap4Face7TextureC2Ev");
__asm__(".globl _GLOBAL__D__ZN7CubeMap4Face7TextureC2Ev");
#include "UTST99332/demo_duck/gl.hpp"

#define CM_ASSERT(c, s, fn, line) \
    do if (!(c)) { \
        common::common_internal::assert_display(" *** error ", s, "../lib/glutils/CubeMap.cpp", fn, line, " "); \
        common::common_internal::on_error(); \
        common::common_internal::clash(); \
    } while (0)

CubeMap::Face::Texture::Texture() : _id(0)
{
}

CubeMap::Face::Texture::~Texture()
{
    if (_id) {
        gl::DeleteTextures(1, &_id);
        _id = 0;
    }
}

CubeMap::CubeMap()
{
    cube_size = 2000.0f;
    linear = true;
    resize = 0;
    textures = false;
    wireframe = false;
    basename = "";
    init_face((FaceEnum)0);
    init_face((FaceEnum)1);
    init_face((FaceEnum)2);
    init_face((FaceEnum)3);
    init_face((FaceEnum)4);
    init_face((FaceEnum)5);
}

void CubeMap::setBasename(const char *name)
{
    basename = name;
}

const std::string &CubeMap::getBasename() const
{
    return basename;
}

void CubeMap::init_face(FaceEnum f)
{
    faces[f].init(f);
}

void CubeMap::init_texture(Face::Texture &_T)
{
    CM_ASSERT(_T._id == 0, "_T._id == 0", __PRETTY_FUNCTION__, 158);
    gl::GenTextures(1, &_T._id);
    if (_T._id != 0) {
        _T.t.setFiltering(linear ? (textures::Filtering)0 : (textures::Filtering)1);
        _T.t.setTextureFunc((textures::TextureFunction)3);
        _T.t.setWrapS((textures::Wrapping)0);
        _T.t.setWrapT((textures::Wrapping)0);
        _T.t.initGl(_T._id);
    }
}

void CubeMap::load_face_texture(FaceEnum f)
{
    Face &face = faces[f];
    std::string name = basename;
    name += GetFaceName(f);
    name += ".tga";
    textures::Texture::OverrideAlpha(-2);
    textures::Texture::OverrideAlpha(0);
    if (face.tex.t.load(name.c_str()))
        return;
    face.tex.t.convert32();
    if (resize)
        face.tex.t.resize(resize, resize, false);
    init_texture(face.tex);
    float w = face.tex.t.width();
    float h = face.tex.t.height();
    if (!(w == h)) {
        common::common_internal::assert_display(" *** warning ", "w == h", "../lib/glutils/CubeMap.cpp", __PRETTY_FUNCTION__, 227, " ");
        common::common_internal::on_warning();
    }
    face.tc_min = 0.5f / w;
    face.tc_max = 1.0f - face.tc_min;
}

void CubeMap::face_setup_debug(FaceEnum f)
{
    glDisable(GL_TEXTURE_2D);
    switch (f) {
    case 0: glColor3f(0, 0, 1); break;
    case 1: glColor3f(1, 1, 0); break;
    case 2: glColor3f(0, 1, 0); break;
    case 3: glColor3f(1, 0, 1); break;
    case 4: glColor3f(1, 0, 0); break;
    case 5: glColor3f(0, 1, 1); break;
    }
}

void CubeMap::face_setup(FaceEnum f)
{
    Face &face = faces[f];
    if (!textures) {
        if (!face.tex.t.setupGl(face.tex._id, false))
            face_setup_debug(f);
    } else
        face_setup_debug(f);
}

void CubeMap::draw_face(FaceEnum f)
{
    Face &face = faces[f];
    face_setup(f);
    glPushMatrix();
    glMultMatrixf(GetFaceTransform(f));
    glBegin(GL_QUADS);
    glNormal3f(-1.0f, 0, 0);
    glTexCoord2f(face.tc_min, face.tc_max);
    glVertex3f(1.0f, 1.0f, -1.0f);
    glTexCoord2f(face.tc_max, face.tc_max);
    glVertex3f(1.0f, -1.0f, -1.0f);
    glTexCoord2f(face.tc_max, face.tc_min);
    glVertex3f(1.0f, -1.0f, 1.0f);
    glTexCoord2f(face.tc_min, face.tc_min);
    glVertex3f(1.0f, 1.0f, 1.0f);
    glEnd();
    glPopMatrix();
}

void CubeMap::draw_face_w(FaceEnum) {
(void)0;
(void)0;
(void)0;
(void)0;
(void)0;
(void)0;
}

void CubeMap::load()
{
    load_face_texture((FaceEnum)0);
    load_face_texture((FaceEnum)1);
    load_face_texture((FaceEnum)2);
    load_face_texture((FaceEnum)3);
    load_face_texture((FaceEnum)4);
    load_face_texture((FaceEnum)5);
}

void CubeMap::draw_cube()
{
    draw_face((FaceEnum)0);
    draw_face((FaceEnum)1);
    draw_face((FaceEnum)2);
    draw_face((FaceEnum)3);
    draw_face((FaceEnum)4);
    draw_face((FaceEnum)5);
}

void CubeMap::draw_cube_w() {
    draw_face_w((FaceEnum)0);
    draw_face_w((FaceEnum)1);
    draw_face_w((FaceEnum)2);
    draw_face_w((FaceEnum)3);
    draw_face_w((FaceEnum)4);
    draw_face_w((FaceEnum)5);
}

void CubeMap::draw(bool unit)
{
    if (cube_size == 0)
        return;
    glPushAttrib(0x2000);
    glShadeModel(0x1D00);
    glDisable(0xBD0);
    glCullFace(0x405);
    glEnable(0xB44);
    glEnable(0xB71);
    glEnable(0xB57);
    glDisable(0xB50);
    glDepthFunc(0x203);
    glDisable(0xBE2);
    glDisable(0xBC0);
    glColor3ub(0xFF, 0xFF, 0xFF);
    glPushMatrix();
    float s = unit ? 1.0f : cube_size;
    glScalef(s, s, s);
    draw_cube();
    if (wireframe)
        draw_cube_w();
    glPopMatrix();
    glPopAttrib();
    glShadeModel(0x1D01);
}

void CubeMap::setLinear(bool l)
{
    linear = l;
}

void CubeMap::setResize(int r)
{
    resize = r;
}

void CubeMap::setCubeSize(float s)
{
    cube_size = s;
}

void CubeMap::toggleTextures()
{
    textures = !textures;
}

void CubeMap::toggleWireframe()
{
    wireframe = !wireframe;
}

void CubeMap::toggleFiltering()
{
    linear = !linear;
}

const std::string &CubeMap::GetFaceName(int f)
{
    static std::string NAMES[7] = {"x_pos", "x_neg", "y_pos", "y_neg", "z_pos", "z_neg", "error"};
    if ((unsigned)f >= 6)
        f = 6;
    return NAMES[f];
}

namespace math {
inline matrix operator*(const matrix &a, const matrix &b)
{
    matrix r;
    r.r[0] = b.r[0] * a.r[0].x + b.r[1] * a.r[0].y + b.r[2] * a.r[0].z + b.r[3] * a.r[0].w;
    r.r[1] = b.r[0] * a.r[1].x + b.r[1] * a.r[1].y + b.r[2] * a.r[1].z + b.r[3] * a.r[1].w;
    r.r[2] = b.r[0] * a.r[2].x + b.r[1] * a.r[2].y + b.r[2] * a.r[2].z + b.r[3] * a.r[2].w;
    r.r[3] = b.r[0] * a.r[3].x + b.r[1] * a.r[3].y + b.r[2] * a.r[3].z + b.r[3] * a.r[3].w;
    return r;
}
}
const float *CubeMap::GetFaceTransform(int f)
{
    if ((unsigned)f >= 6)
        return math::matrix::Identity()[0];
    static math::matrix TRANSFORMS[6];
    static bool init = false;
    if (!init) {
        for (int i = 0; i < 6; i++)
            TRANSFORMS[i] = math::matrix::Identity();
        math::matrix rz = math::matrix::Rotation(1.5707963705062866f, 0, 0, 1);
        math::matrix rym = math::matrix::Rotation(-1.5707963705062866f, 0, 1, 0);
        math::matrix ryp = math::matrix::Rotation(1.5707963705062866f, 0, 1, 0);
        TRANSFORMS[2] = rz * TRANSFORMS[0];
        TRANSFORMS[1] = rz * TRANSFORMS[2];
        TRANSFORMS[3] = rz * TRANSFORMS[1];
        TRANSFORMS[4] = rym * TRANSFORMS[0];
        TRANSFORMS[5] = ryp * TRANSFORMS[0];
        init = true;
    }
    return &TRANSFORMS[f].r[0].x;
}
