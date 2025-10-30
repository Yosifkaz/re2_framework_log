#pragma once
#include ".\AppObjectBase.hpp"
#include ".\AnimationControlUnitUserData.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0WaterControlUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    class StateParam : public chainsaw::AppObjectBase {
    public:
        via::AnimationCurve* _JointGravityRate; // 0x10
        via::AnimationCurve* _ScaleProgress; // 0x18
    }; // Size: 0x20

    chainsaw::Ch1f6z0WaterControlUnitUserData::StateParam* _StartStateParam; // 0x20
    chainsaw::Ch1f6z0WaterControlUnitUserData::StateParam* _EndStateParam; // 0x28
    float _JointLength; // 0x30
    char pad_34[0x4];
    via::AnimationCurve* _JointInertiaRate; // 0x38
    via::AnimationCurve* _JointGravityRate; // 0x40
}; // Size: 0x48
#pragma pack(pop)
