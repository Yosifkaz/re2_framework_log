#pragma once
#include ".\GmBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::InterpolationData;
class via::motion::MotionFsm2ResourceHolder;
class System::Action;
class via::GameObject;
class UserUnit;
class System::String;
class chainsaw::ContextID;
class chainsaw::Context;
class chainsaw::GmMiniDemoBase;
class CameraDataContainer;
class chainsaw::MotionJackSupplier;
class System::Collections::Generic::List_1_chainsaw::ContextID_;
class System::Type;
class System::Collections::Generic::List_1_chainsaw::GmMiniDemoBase::WorkTarget_;
#pragma pack(push, 1)
class chainsaw::GmMiniDemoBase : public chainsaw::GmBase {
public:
    class EventData : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass13_0 {
        public:
            char pad_0[0x10];
            System::Action* on_end; // 0x10
            via::GameObject* actor; // 0x18
            int32_t sleep; // 0x20
            char pad_24[0x4];
            chainsaw::GmMiniDemoBase::EventData* __4__this; // 0x28
        }; // Size: 0x30

        chainsaw::InterpolationData* Interpolation; // 0x10
        float InterFrame; // 0x18
        bool SleepTerrainColliders; // 0x1c
        bool SleepIK; // 0x1d
        bool EndActorCamera; // 0x1e
        char pad_1f[0x1];
        System::String* SetFlagKeyNameThenAfter; // 0x20
        System::String* SetFlagKeyNameThenEndJack; // 0x28
        System::String* SetFlagHitDamage; // 0x30
    }; // Size: 0x38

    class EventDataTargetBase : public chainsaw::GmMiniDemoBase::EventData {
    public:
        class HideType__ {
        }; // Size: 0x0

        class HideType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::ContextID* Target; // 0x38
        bool RefOnly; // 0x40
        bool EndJack; // 0x41
        char pad_42[0x2];
        int32_t Hide; // 0x44
        int32_t GimmickReset; // 0x48
        char pad_4c[0x4];
    }; // Size: 0x50

    class WorkTarget : public chainsaw::AppObjectBase {
    public:
        via::GameObject* _Actor_k__BackingField; // 0x10
        chainsaw::Context* _Context; // 0x18
        chainsaw::OccupiedMediator::UserUnit* _OMUnit; // 0x20
        chainsaw::GmMiniDemoBase* _MiniDemo; // 0x28
        via::motion::MotionFsm2ResourceHolder* _Fsm; // 0x30
        chainsaw::GmMiniDemoBase::EventDataTargetBase* Data; // 0x38
        int32_t _Rno; // 0x40
        char pad_44[0x4];
    }; // Size: 0x48

    class WorkTarget__ {
    }; // Size: 0x0

    class JackPlayerParam : public chainsaw::AppObjectBase {
    public:
        via::GameObject* Actor; // 0x10
        chainsaw::ContextID* ID; // 0x18
        chainsaw::GmMiniDemoBase::EventData* EvData; // 0x20
    }; // Size: 0x28

    class JackPlayerParam__ {
    }; // Size: 0x0

    class PlayerSelect : public chainsaw::AppObjectBase {
    public:
        class TargetType__ {
        }; // Size: 0x0

        class TargetType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t Target; // 0x10
        int32_t SelectKind; // 0x14
    }; // Size: 0x18

    class EventDataPlBase : public chainsaw::GmMiniDemoBase::EventData {
    public:
        chainsaw::GmMiniDemoBase::PlayerSelect* TargetPlayer; // 0x38
        int32_t DemoEnd; // 0x40
        char pad_44[0x4];
    }; // Size: 0x48

    class EventDataPlBase__ {
    }; // Size: 0x0

    class __c__DisplayClass45_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* id; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass48_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* id; // 0x10
    }; // Size: 0x18

    class RoutineType__ {
    }; // Size: 0x0

    class EventTargetType__ {
    }; // Size: 0x0

    class OccupiyCallbackIndex__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EventTargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OccupiyCallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::ClapperboardMediator::CameraDataContainer* _Camera; // 0x80
    chainsaw::OccupiedMediator::UserUnit* _OMUnit; // 0x88
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    bool _RequestedBoot; // 0x98
    bool _Boot; // 0x99
    bool _NeedBooter; // 0x9a
    char pad_9b[0x5];
    System::Collections::Generic::List_1_chainsaw::ContextID_* _LockedPlayers; // 0xa0
    System::Type* _HelperType; // 0xa8
    int32_t _Routine; // 0xb0
    char pad_b4[0x4];
    System::Collections::Generic::List_1_chainsaw::GmMiniDemoBase::WorkTarget_* _WksTarget; // 0xb8
    chainsaw::GmMiniDemoBase::JackPlayerParam__* _JackPlayers; // 0xc0
    chainsaw::ContextID* _BooterID_k__BackingField; // 0xc8
    via::GameObject* _BooterObject_k__BackingField; // 0xd0
}; // Size: 0xd8
#pragma pack(pop)
