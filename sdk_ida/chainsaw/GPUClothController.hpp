#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class via::dynamics::GpuCloth;
#pragma pack(push, 1)
class chainsaw::GPUClothController : public chainsaw::AppBehaviorBase {
public:
    via::vec3 _WindVelocity; // 0x50
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
