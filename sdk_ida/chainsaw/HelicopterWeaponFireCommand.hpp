#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::HelicopterSetFlagSettings;
#pragma pack(push, 1)
class chainsaw::HelicopterWeaponFireCommand : public chainsaw::AppObjectBase {
public:
    int32_t _SlotIndex; // 0x10
    float _DelayFireTime; // 0x14
    bool _NoAimShoot; // 0x18
    char pad_19[0x3];
    int32_t _FlyingMode; // 0x1c
    float _ImpactTime; // 0x20
    char pad_24[0x4];
    chainsaw::HelicopterSetFlagSettings* _SetFlagsParamOnPreFire; // 0x28
    chainsaw::HelicopterSetFlagSettings* _SetFlagsParamOnImpact; // 0x30
}; // Size: 0x38
#pragma pack(pop)
