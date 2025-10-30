#pragma once
#include "..\..\AppObjectBase.hpp"
class InterpSettings;
#pragma pack(push, 1)
class chainsaw::character::ch1d4z0::ch1d4z0ArmRepairMotionSettings : public chainsaw::AppObjectBase {
public:
    class Settings : public chainsaw::AppObjectBase {
    public:
        uint32_t _BankID; // 0x10
        uint32_t _MotionID; // 0x14
        float _EndFrame; // 0x18
        char pad_1c[0x4];
        chainsaw::character::ch1d4z0::AddDamageMotionSettings::InterpSettings* _InterpSettings; // 0x20
    }; // Size: 0x28

    chainsaw::character::ch1d4z0::ch1d4z0ArmRepairMotionSettings::Settings* _RightArm; // 0x10
    chainsaw::character::ch1d4z0::ch1d4z0ArmRepairMotionSettings::Settings* _LeftArm; // 0x18
    chainsaw::character::ch1d4z0::ch1d4z0ArmRepairMotionSettings::Settings* _BothArm; // 0x20
    chainsaw::character::ch1d4z0::AddDamageMotionSettings::InterpSettings* _EmptyInerpSettings; // 0x28
}; // Size: 0x30
#pragma pack(pop)
