#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\AnimationControlUnit.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::CharacterContext;
class via::motion::Chain;
class chainsaw::NameHash;
class chainsaw::DampingParam;
class chainsaw::Ch4fbz0TailControlUnitUserData;
class chainsaw::DampingFloat;
class via::GameObject;
class via::Joint;
class System::Collections::Generic::List_1_chainsaw::Ch4fbz0TailControlUnit::JointController::Unit_;
#pragma pack(push, 1)
class chainsaw::Ch4fbz0TailControlUnit : public chainsaw::AnimationControlUnit {
public:
    class JointSettings : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _JointName; // 0x10
        chainsaw::DampingParam* _DampingParam; // 0x18
        float _ApplyRate; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class JointSettings__ {
    }; // Size: 0x0

    class ChainInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::CharacterContext* _Context_k__BackingField; // 0x10
        via::motion::Chain* _Chain_k__BackingField; // 0x18
        chainsaw::DampingFloat* _ChainRate_k__BackingField; // 0x20
        bool _EnabledTrack_k__BackingField; // 0x28
        char pad_29[0x3];
        float _SequenceRate_k__BackingField; // 0x2c
        chainsaw::DampingParam* _SequenceDamping_k__BackingField; // 0x30
        chainsaw::DampingParam* _DefaultDamping_k__BackingField; // 0x38
        via::Joint* _Needle_k__BackingField; // 0x40
        bool _ForceChainOff_k__BackingField; // 0x48
        char pad_49[0x7];
        chainsaw::Ch4fbz0TailControlUnitUserData* _UserData_k__BackingField; // 0x50
        char pad_58[0x8];
        via::vec3 _NeedleLastDirection_k__BackingField; // 0x60
        char pad_7c[0x4];
        float _ReduceDistanceTarget_k__BackingField; // 0x80
        float _OldReduceDistance_k__BackingField; // 0x84
        float _ReduceDistanceLerpTime_k__BackingField; // 0x88
        float _ReduceDistanceLerpTimer_k__BackingField; // 0x8c
    }; // Size: 0x90

    class JointController : public chainsaw::AppObjectBase {
    public:
        class Unit : public chainsaw::AppObjectBase {
        public:
            chainsaw::DampingFloat* _Angle_k__BackingField; // 0x10
            chainsaw::Ch4fbz0TailControlUnit::JointSettings* _Settings_k__BackingField; // 0x18
            via::Joint* _Joint_k__BackingField; // 0x20
        }; // Size: 0x28

        class Unit__ {
        }; // Size: 0x0

        via::GameObject* _Owner_k__BackingField; // 0x10
        float _BlendRate_k__BackingField; // 0x18
        char pad_1c[0x4];
        via::vec3 _TargetPos_k__BackingField; // 0x20
        char pad_3c[0x4];
        float _TargetAngle_k__BackingField; // 0x40
        char pad_44[0xc];
        via::vec3 _BaseAxisZ_k__BackingField; // 0x50
        char pad_6c[0x4];
    }; // Size: 0x70

    chainsaw::Ch4fbz0TailControlUnit::JointController* _Joint_k__BackingField; // 0x50
    chainsaw::Ch4fbz0TailControlUnit::ChainInfo* _ChainStatus_k__BackingField; // 0x58
    System::Guid _TrackTaskID_k__BackingField; // 0x60
}; // Size: 0x80
#pragma pack(pop)
