#pragma once
#include "..\via\Range.hpp"
#include ".\AnimationControlUnitUserData.hpp"
#include "..\System\Enum.hpp"
class chainsaw::IkAttitudeSingleJointDefine;
class chainsaw::IkAttitudeUpLowJointDefine;
#pragma pack(push, 1)
class chainsaw::IkAttitudeUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    class ControlType__ {
    }; // Size: 0x0

    class ControlType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ControlType; // 0x20
    bool _DisableTrackTimeSetting; // 0x24
    char pad_25[0x3];
    float _EnableTime; // 0x28
    float _DisableTime; // 0x2c
    chainsaw::IkAttitudeUpLowJointDefine* _UpLowJointDefine; // 0x30
    chainsaw::IkAttitudeSingleJointDefine* DefineStruct; // 0x38
    float _GroundContactUpDistance; // 0x40
    float _GroundContactDownDistance; // 0x44
    float _GroundContactLeanAdjustDistance; // 0x48
    via::Range _CheckAngle; // 0x4c
}; // Size: 0x64
#pragma pack(pop)
