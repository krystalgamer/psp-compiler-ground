/* lang: c++ */
/* cflags: -O3 -fno-exceptions */
#undef __EXCEPTIONS
#include "cxx/defer_asm.h"
#define DEMO_STATICS_MATH
#define DEMO_STATICS_IOSTREAM
#define DEMO_STATICS_SGL
#include "../main.hpp"
#include <fstream>

/* the module's .ctors/.dtors refer to the static constructor/destructor (keyed to save) */
__asm__(".globl _GLOBAL__I__ZN3sgl4Mesh4saveEPKcSsbf");
__asm__(".globl _GLOBAL__D__ZN3sgl4Mesh4saveEPKcSsbf");

void sgl::Mesh::save(const char *file, std::string name, bool header, float scale)
{
    std::fstream f(file, std::ios::out);
    if (!f.is_open())
        return;
    std::string i1("  ");
    std::string i2("    ");
    std::string i3("      ");
    std::string i4("        ");
    std::string i5("          ");
    std::string i6("            ");
    if (header) {
        f << "#VRML V2.0 utf8";
        f << "\n";
        f << "\n";
    }
    if (!name.empty())
        f << "DEF " << name << " ";
    f << "Transform\n";
    f << "{\n";
    f << i1; f << "scale " << scale << " " << scale << " " << scale << "\n";
    f << i1; f << "children\n";
    f << i1; f << "[\n";
    f << i2; f << "Shape\n";
    f << i2; f << "{\n";
    {
        std::string c("#");
        f << c << i3; f << "appearance Appearance\n";
        f << c << i3; f << "{\n";
        f << c << i4; f << "material Material\n";
        f << c << i4; f << "{\n";
        f << c << i5; f << "diffuseColor\t0.8 0.8 0.8\n";
        f << c << i5; f << "specularColor\t0 0 0\n";
        f << c << i5; f << "emissiveColor\t0 0 0\n";
        f << c << i5; f << "shininess\t\t0\n";
        f << c << i5; f << "transparency\t0\n";
        f << c << i4; f << "}\n";
        f << "\n";
        f << c << i4; f << "texture ImageTexture\n";
        f << c << i4; f << "{\n";
        f << c << i5; f << "url  \"name\"\n";
        f << c << i5; f << "repeatS TRUE\n";
        f << c << i5; f << "repeatT TRUE\n";
        f << c << i4; f << "}\n";
        f << c << i3; f << "}\n";
        f << "\n";
    }
    f << i3; f << "geometry IndexedFaceSet\n";
    f << i3; f << "{\n";
    f << i4; f << "ccw TRUE\n";
    f << i4; f << "solid TRUE\n";
    f << i4; f << "coord Coordinate\n";
    f << i4; f << "{\n";
    f << i5; f << "point\n";
    f << i5; f << "[\n";
    for (unsigned int i = 0; i != getPositions().size(); i++) {
        f << i6;
        f << getPositions()[i].x << " ";
        f << getPositions()[i].y << " ";
        f << getPositions()[i].z;
        if (i != getPositions().size() - 1)
            f << ", ";
        f << "\n";
    }
    f << i5; f << "]\n";
    f << i4; f << "}\n";
    f << i4; f << "coordIndex\n";
    f << i4; f << "[\n";
    for (unsigned int t = 0; t != getTriangles().size(); t++) {
        f << i6;
        for (int k = 0; k != 3; k++)
            f << getVertexPositionIndex(getTriangleVertexIndex(t, k)) << ",";
        f << "-1";
        if (t != getTriangles().size() - 1)
            f << ",";
        f << "\n";
    }
    f << i4; f << "]\n";
    if (!getNormals().empty()) {
        f << i4; f << "normalPerVertex TRUE"; f << "\n";
        f << i4; f << "normal Normal\n";
        f << i4; f << "{\n";
        f << i5; f << "vector\n";
        f << i5; f << "[\n";
        for (unsigned int i = 0; i != getNormals().size(); i++) {
            f << i6;
            f << getNormals()[i].x << " ";
            f << getNormals()[i].y << " ";
            f << getNormals()[i].z;
            if (i != getNormals().size() - 1)
                f << ",";
            f << "\n";
        }
        f << i5; f << "]\n";
        f << i4; f << "}\n";
        f << i4; f << "normalIndex\n";
        f << i4; f << "[\n";
        for (unsigned int t = 0; t != getTriangles().size(); t++) {
            f << i6;
            for (int k = 0; k != 3; k++)
                f << getVertexAttributeIndex(getTriangleVertexIndex(t, k), NOR) << ",";
            f << "-1";
            if (t != getTriangles().size() - 1)
                f << ",";
            f << "\n";
        }
        f << i4; f << "]\n";
    }
    if (!getColors().empty()) {
        f << i4; f << "colorPerVertex TRUE"; f << "\n";
        f << i4; f << "color Color\n";
        f << i4; f << "{\n";
        f << i5; f << "color\n";
        f << i5; f << "[\n";
        for (unsigned int i = 0; i != getColors().size(); i++) {
            f << i6;
            f << getColors()[i].c[0] << " ";
            f << getColors()[i].c[1] << " ";
            f << getColors()[i].c[2];
            if (i != getColors().size() - 1)
                f << ", ";
            f << "\n";
        }
        f << i5; f << "]\n";
        f << i4; f << "}\n";
        f << i4; f << "colorIndex\n";
        f << i4; f << "[\n";
        for (unsigned int t = 0; t != getTriangles().size(); t++) {
            f << i6;
            for (int k = 0; k != 3; k++)
                f << getVertexAttributeIndex(getTriangleVertexIndex(t, k), COL) << ", ";
            f << "-1";
            if (t != getTriangles().size() - 1)
                f << ", ";
            f << "\n";
        }
        f << i4; f << "]\n";
    }
    if (!getTexCoords().empty()) {
        f << i4; f << "texCoord TextureCoordinate\n";
        f << i4; f << "{\n";
        f << i5; f << "point\n";
        f << i5; f << "[\n";
        for (unsigned int i = 0; i != getTexCoords().size(); i++) {
            f << i6;
            f << getTexCoords()[i].x << " ";
            f << getTexCoords()[i].y;
            if (i != getTexCoords().size() - 1)
                f << ", ";
            f << "\n";
        }
        f << i5; f << "]\n";
        f << i4; f << "}\n";
        f << i4; f << "texCoordIndex\n";
        f << i4; f << "[\n";
        for (unsigned int t = 0; t != getTriangles().size(); t++) {
            f << i6;
            for (int k = 0; k != 3; k++)
                f << getVertexAttributeIndex(getTriangleVertexIndex(t, k), TEX) << ",";
            f << "-1";
            if (t != getTriangles().size() - 1)
                f << ",";
            f << "\n";
        }
        f << i4; f << "]\n";
    }
    f << i3; f << "}\n";
    f << i2; f << "}\n";
    f << i1; f << "]\n";
    f << "}\n";
    f.close();
}
