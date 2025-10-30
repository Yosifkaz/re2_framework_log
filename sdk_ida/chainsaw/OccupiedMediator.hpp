#pragma once
#include "..\System\Nullable_1_chainsaw\OccupiedMediatorPriority_.hpp"
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_chainsaw::OccupiedMediator::LockTargetData_;
class chainsaw::OccupiedAffix__;
class System::Action_1_System::UInt32_;
class chainsaw::ContextID;
class chainsaw::OccupiedMediatorPriority__;
class chainsaw::OccupiedAffix;
class System::Collections::Generic::List_1_chainsaw::OccupiedMediator::LockRequestWork_;
class System::Action_1_chainsaw::OccupiedMediator::EventOnLockArg_;
class chainsaw::OccupiedInfo;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::OccupiedMediator::UserUnit_;
class System::Int32__;
class chainsaw::OccupiedCallback__;
class System::Action;
class System::Action_1_chainsaw::OccupiedMediator::EventOnUnlockArg_;
class chainsaw::Context;
class share::MutexObject;
class System::Collections::Generic::List_1_chainsaw::OccupiedMediator::UnlockParam_;
class System::Collections::Generic::List_1_System::UInt32_;
class System::Collections::Generic::List_1_chainsaw::OccupiedMediator::Stack_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::OccupiedMediator::EventParams_;
#pragma pack(push, 1)
class chainsaw::OccupiedMediator : public AppSingletonBase {
public:
    class StackBase : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class LockParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* _Target_k__BackingField; // 0x10
        int32_t CallbackIndex; // 0x18
        int32_t Type; // 0x1c
        int32_t SeatIndex; // 0x20
        uint8_t SeatMask; // 0x24
        uint8_t Priority; // 0x25
        bool OverrideSamePriority; // 0x26
        System::Nullable_1_chainsaw::OccupiedMediatorPriority_ LockTargetPriority; // 0x27
        char pad_39[0x7];
    }; // Size: 0x40

    class LockRequestOption : public chainsaw::AppObjectBase {
    public:
        chainsaw::OccupiedAffix* _Affix_k__BackingField; // 0x10
        chainsaw::OccupiedAffix__* _Affixs_k__BackingField; // 0x18
        bool WaitOccupy; // 0x20
        bool ForceDeny; // 0x21
        bool WithCamera; // 0x22
        bool WithSystem; // 0x23
        bool WithSystemB; // 0x24
        bool WithSystemC; // 0x25
        bool WithSystemD; // 0x26
        bool UseUnion; // 0x27
    }; // Size: 0x28

    class LockContainer : public chainsaw::OccupiedMediator::StackBase {
    public:
        uint32_t ContainerID; // 0x10
        uint32_t RequestID; // 0x14
        System::Nullable_1_System::Boolean_ IsAccept; // 0x18
        char pad_2a[0x6];
        chainsaw::OccupiedMediator::LockRequestOption* Option; // 0x30
        chainsaw::OccupiedMediator::LockContainer__* Union; // 0x38
        chainsaw::OccupiedAffix* Affix; // 0x40
    }; // Size: 0x48

    class LockContainer__ {
    }; // Size: 0x0

    class LockRequestWork : public chainsaw::AppObjectBase {
    public:
        uint32_t RequestID; // 0x10
        char pad_14[0x4];
        chainsaw::ContextID* User; // 0x18
        chainsaw::OccupiedMediator::LockContainer__* Containers; // 0x20
        chainsaw::OccupiedMediator::LockRequestOption* Option; // 0x28
        bool HasDone; // 0x30
        char pad_31[0x7];
        System::Action_1_System::UInt32_* OnAcceptAll; // 0x38
        System::Action_1_System::UInt32_* OnDenyAny; // 0x40
        int32_t _PriorityLevel_k__BackingField; // 0x48
        char pad_4c[0x4];
    }; // Size: 0x50

    class LockRequestWork__ {
    }; // Size: 0x0

    class UnlockTarget : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* _Target_k__BackingField; // 0x10
        int32_t SeatIndex; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class UnlockTarget__ {
    }; // Size: 0x0

    class UnlockParam : public chainsaw::AppObjectBase {
    public:
        uint32_t HandleID; // 0x10
        char pad_14[0x4];
        chainsaw::ContextID* User; // 0x18
        chainsaw::OccupiedMediator::UnlockTarget__* ContextTargets; // 0x20
    }; // Size: 0x28

    class UnlockParam__ {
    }; // Size: 0x0

    class LockTargetData : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* Target; // 0x10
        int32_t Lock; // 0x18
        int32_t Seat; // 0x1c
        int32_t CallbackIndex; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class LockTargetData__ {
    }; // Size: 0x0

    class LockParam__ {
    }; // Size: 0x0

    class UserUnit : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass17_0 {
        public:
            char pad_0[0x10];
            chainsaw::ContextID* target; // 0x10
            int32_t index; // 0x18
            int32_t seat; // 0x1c
        }; // Size: 0x20

        chainsaw::ContextID* _User_k__BackingField; // 0x10
        chainsaw::OccupiedCallback__* _Callbacks; // 0x18
        System::Collections::Generic::List_1_chainsaw::OccupiedMediator::LockTargetData_* _LockTargets; // 0x20
    }; // Size: 0x28

    class UserUnit__ {
    }; // Size: 0x0

    class Stack : public chainsaw::AppObjectBase {
    public:
        chainsaw::OccupiedMediator::LockContainer* Container; // 0x10
        bool Done; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class Stack__ {
    }; // Size: 0x0

    class EventOnLockArg : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* User; // 0x10
        uint8_t Priority; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class EventOnUnlockArg : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* User; // 0x10
        uint8_t Priority; // 0x18
        char pad_19[0x3];
        int32_t Cause; // 0x1c
        chainsaw::OccupiedMediator::EventOnLockArg* RejectOccupy; // 0x20
    }; // Size: 0x28

    class EventParams : public chainsaw::AppObjectBase {
    public:
        System::Action_1_chainsaw::OccupiedMediator::EventOnLockArg_* OnLock; // 0x10
        System::Action_1_chainsaw::OccupiedMediator::EventOnUnlockArg_* OnUnlock; // 0x18
    }; // Size: 0x20

    class EventParams__ {
    }; // Size: 0x0

    class OccupyTmpWork : public chainsaw::AppObjectBase {
    public:
        bool Accept; // 0x10
        bool Reject; // 0x11
        char pad_12[0x2];
        int32_t Seat; // 0x14
        chainsaw::Context* Context; // 0x18
        chainsaw::OccupiedInfo* Info; // 0x20
        chainsaw::OccupiedMediator::EventOnLockArg* LockArg; // 0x28
    }; // Size: 0x30

    class CallbackHolder : public chainsaw::AppObjectBase {
    public:
        int32_t _CallbackExclude; // 0x10
        char pad_14[0x4];
        System::Int32__* _CallbackSeat; // 0x18
    }; // Size: 0x20

    class LockParam____ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass71_0 {
    public:
        char pad_0[0x10];
        System::Action* on_accept_all; // 0x10
        System::Action* on_deny_any; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass84_0 {
    public:
        char pad_0[0x10];
        uint32_t cancel; // 0x10
    }; // Size: 0x14

    class OccupyTmpWork__ {
    }; // Size: 0x0

    class DenyCause__ {
    }; // Size: 0x0

    class LockType__ {
    }; // Size: 0x0

    class LockType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DenyCause : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Context* SystemContext; // 0x10
    chainsaw::Context* SystemBContext; // 0x18
    chainsaw::Context* SystemCContext; // 0x20
    chainsaw::Context* SystemDContext; // 0x28
    chainsaw::Context* CameraContext; // 0x30
    chainsaw::ContextID* _ManagerID_k__BackingField; // 0x38
    share::MutexObject* _OccupyHandleLock; // 0x40
    uint32_t _RequestHandleID; // 0x48
    uint32_t _ContainerHandleID; // 0x4c
    share::MutexObject* _UnlockHandleLock; // 0x50
    System::Collections::Generic::List_1_chainsaw::OccupiedMediator::LockRequestWork_* _RequestLock; // 0x58
    System::Collections::Generic::List_1_chainsaw::OccupiedMediator::LockRequestWork_* _WorkPool; // 0x60
    System::Collections::Generic::List_1_chainsaw::OccupiedMediator::UnlockParam_* _RequestUnlock; // 0x68
    System::Collections::Generic::List_1_chainsaw::OccupiedMediator::UnlockParam_* _RequestUnlockThenUnregister; // 0x70
    System::Collections::Generic::List_1_chainsaw::OccupiedMediator::UnlockParam_* _RequestUnlockCancelRelation; // 0x78
    System::Collections::Generic::List_1_System::UInt32_* _RequestCancel; // 0x80
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::OccupiedMediator::UserUnit_* _Units; // 0x88
    System::Collections::Generic::List_1_chainsaw::OccupiedMediator::Stack_* _Stack; // 0x90
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::OccupiedMediator::EventParams_* _EventParams; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
