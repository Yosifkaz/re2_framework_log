#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::AcItemModelScalingController : public chainsaw::AppBehaviorBase {
public:
    via::vec3 _MinScale; // 0x50
    char pad_6c[0x4];
    via::vec3 _DefaultScale_k__BackingField; // 0x70
}; // Size: 0x8c
#pragma pack(pop)
