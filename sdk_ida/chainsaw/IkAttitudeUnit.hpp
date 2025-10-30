#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AnimationControlUnit.hpp"
class System::Collections::Generic::Dictionary_2_System::UInt32_via::Quaternion_;
class chainsaw::DampingVec3;
class via::physics::FilterInfo;
class chainsaw::SequenceTrackUpdater;
class chainsaw::IkAttitudeUpLowJointStruct;
class chainsaw::IkAttitudeSingleJointStruct;
class chainsaw::RagdollUnit;
class System::Collections::Generic::Dictionary_2_System::UInt32_via::vec3_;
class chainsaw::ExecutionRequester;
class chainsaw::CastResult;
#pragma pack(push, 1)
class chainsaw::IkAttitudeUnit : public chainsaw::AnimationControlUnit {
public:
    class UnitStatus__ {
    }; // Size: 0x0

    class UnitStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _EnableTime; // 0x50
    float _ReturningTime; // 0x54
    chainsaw::IkAttitudeUpLowJointStruct* _UpLowJointStruct; // 0x58
    chainsaw::IkAttitudeSingleJointStruct* _SingleJointStruct; // 0x60
    via::physics::FilterInfo* _CheckFilter; // 0x68
    chainsaw::SequenceTrackUpdater* _SequenceTrackUpdater_k__BackingField; // 0x70
    int32_t _CurrentUnitState; // 0x78
    float _MinEnableTime; // 0x7c
    float _MinReturningTime; // 0x80
    float _EnableProgressTime; // 0x84
    float _ReturningProgressTime; // 0x88
    char pad_8c[0x4];
    System::Guid _SequenceTrackTaskID_k__BackingField; // 0x90
    System::Collections::Generic::Dictionary_2_System::UInt32_via::vec3_* SavedNormal; // 0xb0
    bool isEnableCalcAdjustNormal; // 0xb8
    char pad_b9[0x7];
    chainsaw::DampingVec3* _DampingGroundNormal; // 0xc0
    chainsaw::DampingVec3* _DampingGroundUpper; // 0xc8
    chainsaw::DampingVec3* _DampingGroundLower; // 0xd0
    char pad_d8[0x8];
    via::vec3 _LastdampingNormalUpper; // 0xe0
    char pad_fc[0x4];
    via::vec3 _NormalizedGroundNormal; // 0x100
    char pad_11c[0x4];
    chainsaw::ExecutionRequester* _ExecutionRequester; // 0x120
    chainsaw::RagdollUnit* _RagdollUnit; // 0x128
    bool _RayEnable_k__BackingField; // 0x130
    char pad_131[0xf];
}; // Size: 0x140
#pragma pack(pop)
