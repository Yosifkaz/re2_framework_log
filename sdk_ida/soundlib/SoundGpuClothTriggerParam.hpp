#pragma once
#include ".\SoundObjectBase.hpp"
class soundlib::SoundGpuClothTrigger;
#pragma pack(push, 1)
class soundlib::SoundGpuClothTriggerParam : public soundlib::SoundObjectBase {
public:
    soundlib::SoundGpuClothTrigger* _GpuClothTrigger_k__BackingField; // 0x10
    bool _Posted_k__BackingField; // 0x18
    char pad_19[0x3];
    float _ElapsedSecond_k__BackingField; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
