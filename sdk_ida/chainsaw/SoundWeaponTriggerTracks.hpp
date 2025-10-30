#pragma once
#include "..\via\vec3.hpp"
#include "..\soundlib\SoundTriggerTracks.hpp"
#pragma pack(push, 1)
class chainsaw::SoundWeaponTriggerTracks : public soundlib::SoundTriggerTracks {
public:
    int32_t WeaponId1; // 0x20
    int32_t WeaponId2; // 0x24
    int32_t WeaponId3; // 0x28
    int32_t WeaponId4; // 0x2c
    int32_t EnableMaterial; // 0x30
    uint32_t RayJointHash; // 0x34
    char pad_38[0x8];
    via::vec3 RayOffset; // 0x40
    char pad_5c[0x4];
    float RayLength; // 0x60
    char pad_64[0xc];
}; // Size: 0x70
#pragma pack(pop)
