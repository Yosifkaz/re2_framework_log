#pragma once
#include "..\via\Range.hpp"
#include ".\AnimationControlUnitUserData.hpp"
#include ".\AppObjectBase.hpp"
class RotateInfo;
class via::AnimationCurve;
class System::Collections::Generic::List_1_chainsaw::Wp5300BlurredControlIkUnitUserData::JointParam_;
#pragma pack(push, 1)
class chainsaw::Wp5300BlurredControlIkUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    class JointParam : public chainsaw::AppObjectBase {
    public:
        uint32_t _JointHash; // 0x10
        char pad_14[0x4];
        chainsaw::JointControl::RotateInfo* _RotateParam; // 0x18
    }; // Size: 0x20

    class JointParam__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::Wp5300BlurredControlIkUnitUserData::JointParam_* _JointParamList; // 0x20
    via::Range _WeaponBlurredOffsetRange; // 0x28
    via::AnimationCurve* _DistanceTargetBlurredRotateRate; // 0x40
}; // Size: 0x48
#pragma pack(pop)
