#pragma once
#include "..\..\vec3.hpp"
#include "..\..\..\System\MulticastDelegate.hpp"
#include "..\..\clr\ManagedObject.hpp"
#include ".\EPVExpertBase.hpp"
class System::Collections::Generic::List_1_via::effect::script::EPVExpertPhysics::OverlappingInfo_;
class PhysicsElement;
class System::Collections::Generic::List_1_via::effect::script::EPVExpertPhysics::EffectIntervalManager::IntervalD5961955034514894844;
class System::Collections::Generic::IEnumerator_1_via::effect::script::EPVExpertPhysicsData::PhysicsElement_;
class via::effect::script::EPVExpertPhysics;
class System::Collections::Generic::List_1_via::effect::script::EPVExpertPhysics::ContactInfo_;
#pragma pack(push, 1)
class via::effect::script::EPVExpertPhysics : public via::effect::script::EPVExpertBase {
public:
    class ContactInfo : public via::clr::ManagedObject {
    public:
        int32_t RigidBodyIndex; // 0x10
        float Volume; // 0x14
        char pad_18[0x8];
        via::vec3 LinearVelocity; // 0x20
        char pad_3c[0x4];
        via::vec3 Normal; // 0x40
    }; // Size: 0x5c

    class ContactInfo__ {
    }; // Size: 0x0

    class OverlappingInfo : public via::clr::ManagedObject {
    public:
        int32_t RigidBodyIndex; // 0x10
        float Volume; // 0x14
        char pad_18[0x8];
        via::vec3 LinearVelocity; // 0x20
        char pad_3c[0x4];
        via::vec3 Normal; // 0x40
    }; // Size: 0x5c

    class OverlappingInfo__ {
    }; // Size: 0x0

    class EffectIntervalManager : public via::clr::ManagedObject {
    public:
        class IntervalData : public via::clr::ManagedObject {
        public:
            int32_t RigidBodyIndex; // 0x10
            char pad_14[0x4];
            via::effect::script::EPVExpertPhysicsData::PhysicsElement* Element; // 0x18
            float IntervalTimer; // 0x20
            char pad_24[0x4];
        }; // Size: 0x28

        class IntervalData__ {
        }; // Size: 0x0

        class __c {
        }; // Size: 0x0

        class __c__DisplayClass3_0 {
        public:
            char pad_0[0x10];
            int32_t rigidBodyIndex; // 0x10
            char pad_14[0x4];
            via::effect::script::EPVExpertPhysicsData::PhysicsElement* element; // 0x18
        }; // Size: 0x20

        System::Collections::Generic::List_1_via::effect::script::EPVExpertPhysics::EffectIntervalManager::IntervalD5961955034514894844* IntervalDataList; // 0x10
    }; // Size: 0x18

    class GetMaterialIDFunc : public System::MulticastDelegate {
    }; // Size: 0x10

    class _getTargetElements_d__11 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::effect::script::EPVExpertPhysicsData::PhysicsElement* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        via::effect::script::EPVExpertPhysics* __4__this; // 0x28
        int32_t type; // 0x30
        int32_t __3__type; // 0x34
        float volume; // 0x38
        float __3__volume; // 0x3c
        uint32_t _i_5__2; // 0x40
        char pad_44[0x4];
        System::Collections::Generic::IEnumerator_1_via::effect::script::EPVExpertPhysicsData::PhysicsElement_* __7__wrap2; // 0x48
    }; // Size: 0x50

    System::Collections::Generic::List_1_via::effect::script::EPVExpertPhysics::ContactInfo_* ContactInfoList; // 0x68
    System::Collections::Generic::List_1_via::effect::script::EPVExpertPhysics::OverlappingInfo_* OverlappingInfoList; // 0x70
    via::effect::script::EPVExpertPhysics::EffectIntervalManager* IntervalManager; // 0x78
    via::effect::script::EPVExpertPhysics::GetMaterialIDFunc* GetMaterialID; // 0x80
}; // Size: 0x88
#pragma pack(pop)
