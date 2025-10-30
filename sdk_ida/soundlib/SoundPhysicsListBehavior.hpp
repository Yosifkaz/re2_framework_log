#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\SoundContainerExtensionBase.hpp"
class System::Collections::Generic::List_1_soundlib::SoundPhysicsListBehavior::PhysicsTriggerInfo_;
class System::Collections::Generic::List_1_soundlib::SoundPhysicsSettings_;
class System::Collections::Generic::HashSet_1_System::Int32_;
class System::Collections::Generic::List_1_soundlib::SoundBodyMaterialParam_;
class System::Collections::Generic::List_1_soundlib::SoundPhysicsValues_;
class via::dynamics::RigidBodySet;
#pragma pack(push, 1)
class soundlib::SoundPhysicsListBehavior : public soundlib::SoundContainerExtensionBase {
public:
    class PhysicsTriggerInfo : public via::clr::ManagedObject {
    public:
        uint32_t TriggerId; // 0x10
        bool ContactPoint; // 0x14
        char pad_15[0xb];
        via::vec3 Position; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class PhysicsTriggerInfo__ {
    }; // Size: 0x0

    class __c__DisplayClass32_0 {
    public:
        char pad_0[0x10];
        int32_t bodyId; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass32_1 {
    public:
        char pad_0[0x10];
        soundlib::SoundPhysicsListBehavior::PhysicsTriggerInfo* info; // 0x10
    }; // Size: 0x18

    System::Collections::Generic::List_1_soundlib::SoundPhysicsSettings_* _PhysicsSettingList_k__BackingField; // 0x28
    System::Collections::Generic::List_1_soundlib::SoundBodyMaterialParam_* _BodyMaterialParamList_k__BackingField; // 0x30
    System::Collections::Generic::List_1_soundlib::SoundPhysicsValues_* _PhysicsValueList_k__BackingField; // 0x38
    via::dynamics::RigidBodySet* _DynamicsComponent; // 0x40
    bool _Contact; // 0x48
    char pad_49[0x3];
    int32_t _ContactBodyId; // 0x4c
    via::vec3 _ContactPosition; // 0x50
    char pad_6c[0x4];
    float _ContactLinearVelocity; // 0x70
    float _ContactAngleVelocity; // 0x74
    float _ContactFrictionFactor; // 0x78
    bool _Overlapping; // 0x7c
    char pad_7d[0x3];
    int32_t _OverlappingBodyId; // 0x80
    char pad_84[0xc];
    via::vec3 _OverlappingPosition; // 0x90
    char pad_ac[0x4];
    float _OverlappingLinearVelocity; // 0xb0
    float _OverlappingAngleVelocity; // 0xb4
    float _OverlappingFrictionFactor; // 0xb8
    bool _Separate; // 0xbc
    char pad_bd[0x3];
    System::Collections::Generic::HashSet_1_System::Int32_* _SeparateBody; // 0xc0
    System::Collections::Generic::List_1_soundlib::SoundPhysicsListBehavior::PhysicsTriggerInfo_* _PhysicsTriggerInfoList; // 0xc8
}; // Size: 0xd0
#pragma pack(pop)
