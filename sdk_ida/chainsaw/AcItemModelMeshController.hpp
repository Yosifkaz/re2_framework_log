#pragma once
#include "..\via\vec3.hpp"
#include ".\ItemModelMeshController.hpp"
#include ".\AppObjectBase.hpp"
class System::Int32__;
class via::render::Mesh;
class chainsaw::MotionPlaySettings;
#pragma pack(push, 1)
class chainsaw::AcItemModelMeshController : public chainsaw::ItemModelMeshController {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        int32_t _Mode; // 0x10
        char pad_14[0xc];
        via::vec3 _Scale; // 0x20
        char pad_3c[0x10];
    }; // Size: 0x4c

    class Setting__ {
    }; // Size: 0x0

    System::Int32__* _DefaultEnableParts; // 0xd0
    chainsaw::MotionPlaySettings* _MotionPlaySettings; // 0xd8
    chainsaw::AcItemModelMeshController::Setting__* _Settings; // 0xe0
    via::render::Mesh* _Mesh; // 0xe8
}; // Size: 0xf0
#pragma pack(pop)
