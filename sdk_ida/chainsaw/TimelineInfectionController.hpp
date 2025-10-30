#pragma once
#include "..\via\Float4.hpp"
#include ".\AppBehaviorBase.hpp"
class via::render::Mesh__;
#pragma pack(push, 1)
class chainsaw::TimelineInfectionController : public chainsaw::AppBehaviorBase {
public:
    float _FaceInfectionRate; // 0x50
    float _FadeRange; // 0x54
    float _ColorOverride; // 0x58
    via::Float4 _EyeInfectionRate; // 0x5c
    char pad_7c[0x4];
    via::render::Mesh__* _MeshRefs; // 0x80
    int32_t _PrevCamControl; // 0x88
    char pad_8c[0x4];
}; // Size: 0x90
#pragma pack(pop)
