#pragma once
#include "..\via\mat4.hpp"
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::Dictionary_2_via::dynamics::RigidBodySet_System::Collections::Generic::HashSet15187134887302854399;
class System::Collections::Generic::Dictionary_2_System::Single_System::Single_;
class chainsaw::CustomForceField;
class via::dynamics::RigidBodySet;
class via::dynamics::ForceField;
#pragma pack(push, 1)
class chainsaw::CustomForceField : public chainsaw::AppBehaviorBase {
public:
    class __c__DisplayClass23_0 {
    public:
        char pad_0[0x10];
        chainsaw::CustomForceField* __4__this; // 0x10
        via::dynamics::RigidBodySet* targetRigidBodySet; // 0x18
    }; // Size: 0x20

    float _Force; // 0x50
    bool _Damping; // 0x54
    char pad_55[0x3];
    int32_t _DampingEaseType; // 0x58
    bool _RepulsiveForceMode; // 0x5c
    bool _IsAdjustForceByMass; // 0x5d
    char pad_5e[0x2];
    via::dynamics::RigidBodySet* _RigidBodySet; // 0x60
    via::dynamics::ForceField* _ForceField; // 0x68
    via::mat4 _WorldMatrixCache; // 0x70
}; // Size: 0xc0
#pragma pack(pop)
