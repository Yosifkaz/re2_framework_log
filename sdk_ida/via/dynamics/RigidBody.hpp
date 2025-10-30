#pragma once
#include "..\vec3.hpp"
#include "..\Quaternion.hpp"
#include "..\clr\ManagedObject.hpp"
class via::dynamics::Shape;
#pragma pack(push, 1)
class via::dynamics::RigidBody : public via::clr::ManagedObject {
public:
    class ConstructionInfo {
    public:
        char pad_0[0x10];
        via::vec3 Position; // 0x10
        char pad_2c[0x4];
        via::dynamics::Shape* Shape; // 0x30
        bool IsStatic; // 0x38
        char pad_39[0x3];
        float Density; // 0x3c
        float Mass; // 0x40
        float InertiaTensorScale; // 0x44
        float Restitution; // 0x48
        float StaticFriction; // 0x4c
        float KineticFriction; // 0x50
        float LinearDamping; // 0x54
        float AngularDamping; // 0x58
        float LinearSleepThreshold; // 0x5c
        float AngularSleepThreshold; // 0x60
        float LinearExtraDampingThreshold; // 0x64
        float AngularExtraDampingThreshold; // 0x68
        float LinearExtraDamping; // 0x6c
        float AngularExtraDamping; // 0x70
        float MaxLinearVelocity; // 0x74
        float MaxAngularVelocity; // 0x78
        float WakeupLinearDistance; // 0x7c
        float WakeupAngularDistance; // 0x80
    }; // Size: 0x84

    char pad_10[0x10];
}; // Size: 0x20
#pragma pack(pop)
