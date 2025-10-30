#pragma once
#include "..\via\vec3.hpp"
#include "..\via\mat4.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppBehaviorBase.hpp"
class via::dynamics::ForceField;
class System::Collections::Generic::List_1_chainsaw::SpiralForceField::Unit_;
class via::dynamics::RigidBodySet;
#pragma pack(push, 1)
class chainsaw::SpiralForceField : public chainsaw::AppBehaviorBase {
public:
    class Unit : public via::clr::ManagedObject {
    public:
        via::vec3 _Position_k__BackingField; // 0x10
        char pad_2c[0x4];
        chainsaw::SpiralForceField::Unit* _Prev_k__BackingField; // 0x30
        char pad_38[0x8];
    }; // Size: 0x40

    class Unit__ {
    }; // Size: 0x0

    class DrawUnit : public via::clr::ManagedObject {
    public:
        via::vec3 _Direction_k__BackingField; // 0x10
        char pad_2c[0x10];
    }; // Size: 0x3c

    class __c__DisplayClass16_0 {
    public:
        char pad_0[0x10];
        int32_t deg; // 0x10
    }; // Size: 0x14

    float _Force; // 0x50
    char pad_54[0x4];
    System::Collections::Generic::List_1_chainsaw::SpiralForceField::Unit_* _UnitList; // 0x58
    via::dynamics::RigidBodySet* _RigidBodySet; // 0x60
    via::dynamics::ForceField* _ForceField; // 0x68
    via::mat4 _WorldMatrixCache; // 0x70
}; // Size: 0xc0
#pragma pack(pop)
