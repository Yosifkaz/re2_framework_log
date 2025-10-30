#pragma once
#include "..\via\vec2.hpp"
#include "..\via\RangeI.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ShootingGallery2Unit : public chainsaw::AppObjectBase {
public:
    class BonusData : public chainsaw::AppObjectBase {
    public:
        int32_t Type; // 0x10
        via::RangeI TargetWave; // 0x14
    }; // Size: 0x2c

    int32_t Animation; // 0x10
    int32_t Target; // 0x14
    char pad_18[0x8];
    via::vec2 SpawnPos; // 0x20
    float TimeLife; // 0x38
    float FlyJointLength; // 0x3c
    bool Medal; // 0x40
    char pad_41[0xf];
    via::vec2 MedalOffset; // 0x50
    char pad_68[0x8];
}; // Size: 0x70
#pragma pack(pop)
