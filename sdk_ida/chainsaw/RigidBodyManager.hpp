#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\AppSingletonBase.hpp"
class System::String;
class via::dynamics::RigidBodySet;
class System::Collections::Generic::List_1_chainsaw::RigidBodyManager::StateChangeWork_;
class System::Collections::Generic::List_1_chainsaw::RigidBodyManager::Work_;
#pragma pack(push, 1)
class chainsaw::RigidBodyManager : public AppSingletonBase {
public:
    class Work : public via::clr::ManagedObject {
    public:
        via::dynamics::RigidBodySet* RigidBody; // 0x10
        int32_t Num; // 0x18
        uint32_t Handle; // 0x1c
    }; // Size: 0x20

    class Work__ {
    }; // Size: 0x0

    class LockObj : public via::clr::ManagedObject {
    public:
        class __c__DisplayClass4_0 {
        public:
            char pad_0[0x10];
            uint32_t handle; // 0x10
        }; // Size: 0x14

        System::Collections::Generic::List_1_chainsaw::RigidBodyManager::Work_* Pool; // 0x10
        int32_t Count; // 0x18
        uint32_t Handle; // 0x1c
    }; // Size: 0x20

    class StateChangeWork : public via::clr::ManagedObject {
    public:
        via::dynamics::RigidBodySet* Rigid; // 0x10
        System::String* TargetStateName; // 0x18
        int32_t Rno; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class StateChangeWork__ {
    }; // Size: 0x0

    chainsaw::RigidBodyManager::LockObj* _LockObj; // 0x10
    System::Collections::Generic::List_1_chainsaw::RigidBodyManager::StateChangeWork_* _StateChangeWorks; // 0x18
    int32_t _Limit_k__BackingField; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
