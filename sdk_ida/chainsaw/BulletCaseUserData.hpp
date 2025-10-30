#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Float2.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\vec2.hpp"
#include ".\AppUserdataBase.hpp"
class System::String;
class System::Collections::Generic::List_1_chainsaw::BulletCaseUserData::EjectionParam_;
class System::Collections::Generic::List_1_chainsaw::BulletCaseUserData::EjectionTypeParam_;
#pragma pack(push, 1)
class chainsaw::BulletCaseUserData : public chainsaw::AppUserdataBase {
public:
    class EjectionParam : public via::clr::ManagedObject {
    public:
        System::String* EmitJointName; // 0x10
        chainsaw::BulletCaseUserData::EjectionPowerParam* EmitParam; // 0x18
    }; // Size: 0x20

    class EjectionParam__ {
    }; // Size: 0x0

    class EjectionTypeParam : public via::clr::ManagedObject {
    public:
        int32_t WeaponType; // 0x10
        int32_t BulletCaseType; // 0x14
        System::Collections::Generic::List_1_chainsaw::BulletCaseUserData::EjectionParam_* EjectionParams; // 0x18
    }; // Size: 0x20

    class EjectionTypeParam__ {
    }; // Size: 0x0

    class EjectionPowerParam : public via::clr::ManagedObject {
    public:
        float EmitSpeed; // 0x10
        char pad_14[0xc];
        via::vec3 EmitVec; // 0x20
        char pad_3c[0x4];
        via::Float2 EmitRandomZ; // 0x40
        char pad_58[0x8];
        via::vec3 OffsetRot; // 0x60
        char pad_7c[0x4];
        via::vec2 DelayTime; // 0x80
    }; // Size: 0x98

    float LifeTime; // 0x20
    char pad_24[0x4];
    System::Collections::Generic::List_1_chainsaw::BulletCaseUserData::EjectionTypeParam_* EjectionTypeParams; // 0x28
}; // Size: 0x30
#pragma pack(pop)
