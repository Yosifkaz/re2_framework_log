#pragma once
#include "..\via\Range.hpp"
#include ".\GrenadeShellInfoUserData.hpp"
#include ".\AppObjectBase.hpp"
class via::AnimationCurve;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0GrenadeShellInfoUserData : public chainsaw::GrenadeShellInfoUserData {
public:
    class MaterialParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _ParamName; // 0x10
        via::Range _Range; // 0x18
    }; // Size: 0x30

    class MaterialParam__ {
    }; // Size: 0x0

    via::AnimationCurve* _GrenadeShellScaleCurve_Arm; // 0x88
    via::AnimationCurve* _GrenadeShellScaleCurve_mouth; // 0x90
    float _DestroyTimeLag; // 0x98
    int32_t _ItemRandomDropType; // 0x9c
    float _ArmShellLifeTime; // 0xa0
    char pad_a4[0x4];
}; // Size: 0xa8
#pragma pack(pop)
