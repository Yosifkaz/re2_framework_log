#pragma once
#include "..\soundlib\SoundTriggerTracks.hpp"
#pragma pack(push, 1)
class chainsaw::SoundHitTriggerTracks : public soundlib::SoundTriggerTracks {
public:
    int32_t AttackType; // 0x20
    int32_t DamageParts; // 0x24
    uint32_t Enchant; // 0x28
    int32_t Kill; // 0x2c
    int32_t Armored; // 0x30
    int32_t Player; // 0x34
    float Damage; // 0x38
    int32_t TriggerAtWeapon; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
