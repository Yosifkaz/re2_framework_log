#pragma once
#include "..\via\AABB.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\OBB.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::GmElevatorControl_Campaign1021::EnemyPopAreaSetting_;
class via::GameObject;
class System::Collections::Generic::List_1_System::UInt32_;
class System::Collections::Generic::List_1_chainsaw::GmElevatorControl_Campaign1021::EnemyPrioritySetting_;
class chainsaw::CustomGmElevator_MC;
class chainsaw::EnemyBaseContext;
class System::Collections::Generic::List_1_chainsaw::ContextID_;
class System::Collections::Generic::List_1_chainsaw::MercenariesDefine::EnemyID_;
class System::Collections::Generic::List_1_chainsaw::GmElevatorControl_Campaign1021::ElvGimmickInfo_;
#pragma pack(push, 1)
class chainsaw::GmElevatorControl_Campaign1021 : public chainsaw::GmBase {
public:
    class EnemyPopAreaSetting : public via::clr::ManagedObject {
    public:
        via::AABB area; // 0x10
        char pad_4c[0x60];
    }; // Size: 0xac

    class EnemyPopAreaSetting__ {
    }; // Size: 0x0

    class EnemyPrioritySetting : public via::clr::ManagedObject {
    public:
        int32_t enemyID; // 0x10
        int32_t priority; // 0x14
    }; // Size: 0x18

    class EnemyPrioritySetting__ {
    }; // Size: 0x0

    class ElvGimmickInfo : public via::clr::ManagedObject {
    public:
        via::GameObject* _obj; // 0x10
        chainsaw::CustomGmElevator_MC* _custom; // 0x18
        bool _initialized; // 0x20
        char pad_21[0x7];
        chainsaw::EnemyBaseContext* emContext; // 0x28
        int32_t step; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class ElvGimmickInfo__ {
    }; // Size: 0x0

    class EnemyInfo : public via::clr::ManagedObject {
    public:
        chainsaw::EnemyBaseContext* context; // 0x10
        int32_t enemyID; // 0x18
        int32_t priority; // 0x1c
    }; // Size: 0x20

    class EnemyInfo__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass30_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmElevatorControl_Campaign1021::EnemyInfo* info; // 0x10
    }; // Size: 0x18

    class Priority__ {
    }; // Size: 0x0

    class ElvStep__ {
    }; // Size: 0x0

    class Priority : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ElvStep : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::ContextID_* _ElvContextIDList; // 0x80
    System::Collections::Generic::List_1_chainsaw::GmElevatorControl_Campaign1021::EnemyPopAreaSetting_* _EnemyPopAreaSettings; // 0x88
    System::Collections::Generic::List_1_chainsaw::GmElevatorControl_Campaign1021::EnemyPrioritySetting_* _EnemyPrioritySettings; // 0x90
    System::Collections::Generic::List_1_chainsaw::MercenariesDefine::EnemyID_* _EnemyExclusionSettings; // 0x98
    System::Collections::Generic::List_1_chainsaw::GmElevatorControl_Campaign1021::ElvGimmickInfo_* _ElvGimmickInfoList; // 0xa0
    int32_t _NextElvNo; // 0xa8
    int32_t _LastElvNo; // 0xac
}; // Size: 0xb0
#pragma pack(pop)
