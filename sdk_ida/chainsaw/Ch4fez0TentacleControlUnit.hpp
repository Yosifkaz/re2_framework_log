#pragma once
#include "..\via\vec3.hpp"
#include ".\AnimationControlUnit.hpp"
#include ".\AppObjectBase.hpp"
class via::GameObject;
class via::Joint;
class chainsaw::NameHash;
class chainsaw::DampingFloat;
class chainsaw::DampingParam;
class System::Collections::Generic::List_1_chainsaw::Ch4fez0TentacleControlUnit::JointController::Unit_;
#pragma pack(push, 1)
class chainsaw::Ch4fez0TentacleControlUnit : public chainsaw::AnimationControlUnit {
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

    class JointController : public chainsaw::AppObjectBase {
    public:
        class Unit : public chainsaw::AppObjectBase {
        public:
            chainsaw::DampingFloat* _Angle_k__BackingField; // 0x10
            chainsaw::Ch4fez0TentacleControlUnit::JointSettings* _Settings_k__BackingField; // 0x18
            via::Joint* _Joint_k__BackingField; // 0x20
        }; // Size: 0x28

        class Unit__ {
        }; // Size: 0x0

        bool _IsRight_k__BackingField; // 0x10
        char pad_11[0x7];
        via::GameObject* _Owner_k__BackingField; // 0x18
        via::GameObject* _BodyObject_k__BackingField; // 0x20
        float _BlendRate_k__BackingField; // 0x28
        char pad_2c[0x4];
        via::vec3 _TargetPos_k__BackingField; // 0x30
        char pad_4c[0x4];
        System::Collections::Generic::List_1_chainsaw::Ch4fez0TentacleControlUnit::JointController::Unit_* _LeftUnits_k__BackingField; // 0x50
        System::Collections::Generic::List_1_chainsaw::Ch4fez0TentacleControlUnit::JointController::Unit_* _RightUnits_k__BackingField; // 0x58
        float _TargetAngle_k__BackingField; // 0x60
        char pad_64[0xc];
        via::vec3 _BaseAxisZ_k__BackingField; // 0x70
        char pad_8c[0x4];
    }; // Size: 0x90

    chainsaw::Ch4fez0TentacleControlUnit::JointController* _Joint_k__BackingField; // 0x50
    via::GameObject* _TentacleObject_k__BackingField; // 0x58
}; // Size: 0x60
#pragma pack(pop)
