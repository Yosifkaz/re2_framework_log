#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::TargetMarker;
class System::Action_1_chainsaw::LightAttentionArg_;
class SightInfo;
class chainsaw::AsyncCastRay;
class LightInfo;
class SightRangeParam;
class chainsaw::SightAttentionArg;
class chainsaw::TargetSensorUserData;
class System::String;
class System::UInt32__;
class System::Action_1_chainsaw::SightAttentionArg_;
class System::Action_1_chainsaw::HearingAttentionArg_;
class chainsaw::HearingAttentionArg;
class System::Action_1_chainsaw::TouchAttentionArg_;
class via::Joint;
class chainsaw::LightAttentionArg;
class System::Collections::Generic::List_1_via::GameObject_;
class System::Collections::Generic::List_1_chainsaw::TargetSensor::SightUnit_;
class System::Collections::Generic::List_1_chainsaw::TargetSensor::LightUnit_;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::TargetSensor : public chainsaw::AppBehaviorBase {
public:
    class SightUnit : public chainsaw::AppObjectBase {
    public:
        chainsaw::TargetMarker* _Marker_k__BackingField; // 0x10
        chainsaw::AsyncCastRay* _CastRay_k__BackingField; // 0x18
        bool _IsCompleted_k__BackingField; // 0x20
        char pad_21[0x3];
        int32_t TargetJointIndex; // 0x24
        chainsaw::SightAttentionArg::SightInfo* _SightInfo_k__BackingField; // 0x28
    }; // Size: 0x30

    class SightUnit__ {
    }; // Size: 0x0

    class LightUnit : public chainsaw::AppObjectBase {
    public:
        chainsaw::AsyncCastRay* _CastRay_k__BackingField; // 0x10
        bool _IsCompleted_k__BackingField; // 0x18
        char pad_19[0x7];
        chainsaw::LightAttentionArg::LightInfo* _LightInfo_k__BackingField; // 0x20
    }; // Size: 0x28

    class LightUnit__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass74_0 {
    public:
        char pad_0[0x10];
        chainsaw::TargetSensor::SightUnit* unit; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass74_1 {
    public:
        char pad_0[0x10];
        chainsaw::TargetSensor::SightUnit* unit; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass74_2 {
    public:
        char pad_0[0x10];
        chainsaw::SightAttentionArg::SightInfo* info; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass80_0 {
    public:
        char pad_0[0x10];
        chainsaw::TargetSensor::LightUnit* unit; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass80_1 {
    public:
        char pad_0[0x10];
        chainsaw::LightAttentionArg::LightInfo* info; // 0x10
    }; // Size: 0x18

    class SensorKind__ {
    }; // Size: 0x0

    class SensorKind : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _TargetTags; // 0x50
    System::Action_1_chainsaw::SightAttentionArg_* onSighting; // 0x58
    System::Action_1_chainsaw::HearingAttentionArg_* onHearSound; // 0x60
    System::Action_1_chainsaw::TouchAttentionArg_* onTouch; // 0x68
    System::Action_1_chainsaw::LightAttentionArg_* onLighting; // 0x70
    float _CheckHearingIntervalCount_k__BackingField; // 0x78
    char pad_7c[0x4];
    chainsaw::SightAttentionArg* _LastSightAttentionInfo_k__BackingField; // 0x80
    chainsaw::HearingAttentionArg* _LastHearingAttentionInfo_k__BackingField; // 0x88
    chainsaw::LightAttentionArg* _LastLightAttentionInfo_k__BackingField; // 0x90
    System::Collections::Generic::List_1_via::GameObject_* _ContactTargets_k__BackingField; // 0x98
    chainsaw::TargetSensorUserData::SightRangeParam* _OverwriteSightRangeParam_k__BackingField; // 0xa0
    chainsaw::TargetSensorUserData* SensorParam; // 0xa8
    uint32_t ActiveSensorMask; // 0xb0
    char pad_b4[0x4];
    System::Collections::Generic::List_1_chainsaw::TargetSensor::SightUnit_* SightUnitList; // 0xb8
    System::Collections::Generic::List_1_chainsaw::TargetSensor::LightUnit_* LightUnitList; // 0xc0
    via::Joint* _JointEar; // 0xc8
    via::Joint* _JointEye; // 0xd0
    chainsaw::CharacterContext* _Context; // 0xd8
    System::UInt32__* _TargetTagHashes; // 0xe0
}; // Size: 0xe8
#pragma pack(pop)
