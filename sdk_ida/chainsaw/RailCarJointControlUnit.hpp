#pragma once
#include ".\AnimationControlUnit.hpp"
#include ".\AppObjectBase.hpp"
class via::Joint;
class chainsaw::DampingFloat;
class chainsaw::NameHash;
class chainsaw::GmRailCar;
#pragma pack(push, 1)
class chainsaw::RailCarJointControlUnit : public chainsaw::AnimationControlUnit {
public:
    class WheelInfo : public chainsaw::AppObjectBase {
    public:
        float _CurrentAngle_k__BackingField; // 0x10
        float _MoveSpeedToAngle_k__BackingField; // 0x14
        via::Joint* _Joint_k__BackingField; // 0x18
        chainsaw::DampingFloat* _Speed_k__BackingField; // 0x20
    }; // Size: 0x28

    class WheelSettings : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _JointName; // 0x10
        float _Size; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    chainsaw::RailCarJointControlUnit::WheelInfo* _WheelFront_k__BackingField; // 0x50
    chainsaw::RailCarJointControlUnit::WheelInfo* _WheelRear_k__BackingField; // 0x58
    chainsaw::GmRailCar* _OwnerCar_k__BackingField; // 0x60
}; // Size: 0x68
#pragma pack(pop)
