#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::PlayerBodyUpdater;
class System::String;
class chainsaw::SequenceTrackUpdater;
class chainsaw::CharacterContext;
class System::Collections::Generic::List_1_chainsaw::InertiaMoveController::UserDataSetting_;
class via::motion::Motion;
class chainsaw::InertiaMoveUserData;
class chainsaw::JointAngleOverwriter;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::InertiaMoveController : public chainsaw::AppBehaviorBase {
public:
    class UserDataSetting : public via::clr::ManagedObject {
    public:
        System::String* _KeyName; // 0x10
        uint32_t _KeyHash; // 0x18
        char pad_1c[0x4];
        chainsaw::InertiaMoveUserData* UserData; // 0x20
    }; // Size: 0x28

    class UserDataSetting__ {
    }; // Size: 0x0

    class HumanJoint : public via::clr::ManagedObject {
    public:
        class Hash : public via::clr::ManagedObject {
        }; // Size: 0x10

    }; // Size: 0x10

    chainsaw::CharacterContext* _Context_k__BackingField; // 0x50
    via::motion::Motion* _Motion_k__BackingField; // 0x58
    chainsaw::SequenceTrackUpdater* _SequenceTrackUpdater_k__BackingField; // 0x60
    chainsaw::PlayerBodyUpdater* _PlayerBody_k__BackingField; // 0x68
    via::vec3 _Inertia_k__BackingField; // 0x70
    char pad_8c[0x4];
    via::Joint* _Stomach_k__BackingField; // 0x90
    via::Joint* _ForeArmR_k__BackingField; // 0x98
    via::Joint* _ForeArmL_k__BackingField; // 0xa0
    via::Joint* _UpperArmR_k__BackingField; // 0xa8
    via::Joint* _UpperArmL_k__BackingField; // 0xb0
    via::Joint* _ThighR_k__BackingField; // 0xb8
    via::Joint* _ThighL_k__BackingField; // 0xc0
    chainsaw::JointAngleOverwriter* _WaistOW_k__BackingField; // 0xc8
    chainsaw::JointAngleOverwriter* _StomachOW_k__BackingField; // 0xd0
    chainsaw::JointAngleOverwriter* _ForeArmLOW_k__BackingField; // 0xd8
    chainsaw::JointAngleOverwriter* _ForeArmROW_k__BackingField; // 0xe0
    chainsaw::JointAngleOverwriter* _UpperArmLOW_k__BackingField; // 0xe8
    chainsaw::JointAngleOverwriter* _UpperArmROW_k__BackingField; // 0xf0
    char pad_f8[0x8];
    via::vec3 _WaistRotationOrig_k__BackingField; // 0x100
    char pad_11c[0x4];
    bool _ZRotationUpdate_k__BackingField; // 0x120
    bool _XRotationUpdate_k__BackingField; // 0x121
    char pad_122[0x2];
    float _ZRotationOW_k__BackingField; // 0x124
    float _XRotationOW_k__BackingField; // 0x128
    float _RThighAdd_k__BackingField; // 0x12c
    float _LThighAdd_k__BackingField; // 0x130
    float _NeckRotationLerp_k__BackingField; // 0x134
    float _ZInterpolateRate_k__BackingField; // 0x138
    bool _EnableZinterpolate_k__BackingField; // 0x13c
    char pad_13d[0x3];
    float _StartZRotationOW_k__BackingField; // 0x140
    float _XInterpolateRate_k__BackingField; // 0x144
    bool _EnableXInterpolate_k__BackingField; // 0x148
    char pad_149[0x3];
    float _StartXRotationOW_k__BackingField; // 0x14c
    System::Collections::Generic::List_1_chainsaw::InertiaMoveController::UserDataSetting_* _UserData; // 0x150
    char pad_158[0x8];
}; // Size: 0x160
#pragma pack(pop)
