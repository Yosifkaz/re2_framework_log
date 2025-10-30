#pragma once
#include "..\AppObjectBase.hpp"
#pragma pack(push, 1)
class share::hid::GamePadAnalog : public share::AppObjectBase {
public:
    float _PrevIntensity_k__BackingField; // 0x10
    float _Intensity; // 0x14
}; // Size: 0x18
#pragma pack(pop)
