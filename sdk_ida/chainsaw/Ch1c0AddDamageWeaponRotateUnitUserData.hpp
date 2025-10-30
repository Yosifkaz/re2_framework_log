#pragma once
#include "..\via\vec3.hpp"
#include ".\AnimationControlUnitUserData.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_via::vec3_;
class System::Collections::Generic::List_1_chainsaw::Ch1c0AddDamageWeaponRotateUnitUserData::WeaponParam_;
#pragma pack(push, 1)
class chainsaw::Ch1c0AddDamageWeaponRotateUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    class WeaponParam : public chainsaw::AppObjectBase {
    public:
        int32_t _WeaponId; // 0x10
        char pad_14[0xc];
        via::vec3 _TargetDir; // 0x20
    }; // Size: 0x3c

    class WeaponParam__ {
    }; // Size: 0x0

    float _FadeInTime; // 0x20
    float _EnableTime; // 0x24
    float _FadeOutTime; // 0x28
    char pad_2c[0x4];
    System::Collections::Generic::List_1_chainsaw::Ch1c0AddDamageWeaponRotateUnitUserData::WeaponParam_* _Params; // 0x30
    System::Collections::Generic::Dictionary_2_chainsaw::WeaponID_via::vec3_* _ParamDict; // 0x38
}; // Size: 0x40
#pragma pack(pop)
