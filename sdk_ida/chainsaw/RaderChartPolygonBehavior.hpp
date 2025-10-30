#pragma once
#include "..\via\vec2.hpp"
#include "..\via\vec3.hpp"
#include "..\via\gui\FreePolygonBehavior.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_via::gui::FreePolygonVertex_;
class System::Collections::Generic::List_1_System::Single_;
#pragma pack(push, 1)
class chainsaw::RaderChartPolygonBehavior : public via::gui::FreePolygonBehavior {
public:
    class VertexUV : public chainsaw::AppObjectBase {
    public:
        via::vec2 Center; // 0x10
        char pad_28[0x10];
    }; // Size: 0x38

    class SetupParam : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_System::Single_* Values; // 0x10
    }; // Size: 0x18

    class VertexInfo : public chainsaw::AppObjectBase {
    public:
        via::vec3 Position; // 0x10
        char pad_2c[0xc];
    }; // Size: 0x38

    chainsaw::RaderChartPolygonBehavior::VertexUV* VertexUVInfo; // 0x30
    float _Size; // 0x38
    char pad_3c[0x4];
    System::Collections::Generic::List_1_via::gui::FreePolygonVertex_* _Vertices; // 0x40
}; // Size: 0x48
#pragma pack(pop)
