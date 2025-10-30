#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::StageIdentifier;
#pragma pack(push, 1)
class chainsaw::ChangeMapSpaceInfo : public chainsaw::AppBehaviorBase {
public:
    via::vec3 adjust; // 0x50
    char pad_6c[0x4];
    chainsaw::StageIdentifier* _HighInfo; // 0x70
    char pad_78[0x8];
    via::vec3 _CheckOffsetA; // 0x80
    char pad_9c[0x4];
    bool _BanChange; // 0xa0
    char pad_a1[0x3];
    int32_t _UpdateNumCount; // 0xa4
    char pad_a8[0x8];
}; // Size: 0xb0
#pragma pack(pop)
