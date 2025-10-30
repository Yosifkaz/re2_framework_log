#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::HarpoonShellInfoUserData : public chainsaw::AppUserdataBase {
public:
    class WaterEffectID : public via::clr::ManagedObject {
    public:
        uint32_t ContainerID; // 0x10
        uint32_t ElementID; // 0x14
    }; // Size: 0x18

    char pad_20[0x18];
    float _PredictionRoughness; // 0x38
    char pad_3c[0x4];
    via::AnimationCurve* _ChargeDamageRate; // 0x40
    chainsaw::HarpoonShellInfoUserData::WaterEffectID* _WaterEffectID_1_3; // 0x48
    chainsaw::HarpoonShellInfoUserData::WaterEffectID* _WaterEffectID_2_1; // 0x50
}; // Size: 0x58
#pragma pack(pop)
