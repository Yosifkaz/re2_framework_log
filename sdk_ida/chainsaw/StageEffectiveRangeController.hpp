#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::StageEffectiveRangeController : public chainsaw::AppBehaviorBase {
public:
    via::vec3 _Center; // 0x50
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
