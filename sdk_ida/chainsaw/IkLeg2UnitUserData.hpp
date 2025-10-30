#pragma once
#include ".\AnimationControlUnitUserData.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::IkLeg2Unit::ControlType_System::Single_;
class via::motion::IkLeg2ResourceHolder;
class System::Collections::Generic::List_1_chainsaw::IkLeg2UnitUserData::ControlParam_;
class System::Int32__;
#pragma pack(push, 1)
class chainsaw::IkLeg2UnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    class ControlParam : public chainsaw::AppObjectBase {
    public:
        int32_t _Type; // 0x10
        float _BlendRate_GroundAdjust; // 0x14
        bool _EnableOverwriteAdjustCenterPushUpFadeFrame; // 0x18
        char pad_19[0x3];
        float _OverwriteAdjustCenterPushUpFadeFrame; // 0x1c
    }; // Size: 0x20

    class ControlParam__ {
    }; // Size: 0x0

    via::motion::IkLeg2ResourceHolder* _Resource; // 0x20
    System::Collections::Generic::List_1_chainsaw::IkLeg2UnitUserData::ControlParam_* _Params; // 0x28
    float _BlendRate_GroundAdjustInterpTime; // 0x30
    bool _IsFootLockSkip_MotionInterpolating; // 0x34
    char pad_35[0x3];
    System::Int32__* _MotionLayerIndexList; // 0x38
    bool _IsInterpGroundAdjustAfterSkip; // 0x40
    char pad_41[0x3];
    float _GroundAdjustValueAfterSkip; // 0x44
    int32_t _RayCastSkipOption; // 0x48
    float _DefaultAdjustCenterPushUpFadeFrame; // 0x4c
    System::Collections::Generic::Dictionary_2_chainsaw::IkLeg2Unit::ControlType_System::Single_* _ParamDict; // 0x50
}; // Size: 0x58
#pragma pack(pop)
