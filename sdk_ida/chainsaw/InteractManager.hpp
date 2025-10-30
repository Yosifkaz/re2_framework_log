#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class WorkKey;
class System::Collections::Generic::Dictionary_2__System::Int32__mscorlib__Version=1::_0::_0::_0__Culture=neutral__P6048008525581950792;
class chainsaw::InteractTriggerActivated;
class System::Collections::Generic::List_1_chainsaw::InteractTriggerKey::WorkKey_;
class System::Collections::Generic::List_1_chainsaw::InteractTrigger::Work_;
class WorkFlag;
class System::Collections::Generic::List_1__chainsaw::InteractTriggerActivated::WorkAct__mscorlib__Version=1::_0::_13221205634688419718;
class System::Collections::Generic::List_1_chainsaw::InteractTriggerUseItem::ForceUseItem_;
class System::Collections::Generic::List_1_chainsaw::InteractTriggerActivated::ForceAct_;
class WorkUseItem;
class System::Collections::Generic::List_1_chainsaw::InteractTriggerFlag::WorkFlag_;
class WorkUseItem__;
class System::Collections::Generic::List_1__chainsaw::InteractManager::KeyCompareWork__mscorlib__Version=1::_0::_0::_18436106221013721516;
class System::Collections::Generic::HashSet_1_via::GameObject_;
class chainsaw::InteractTriggerKey;
class System::Predicate_1_chainsaw::InteractTriggerFlag::WorkFlag_;
class chainsaw::InteractManager;
class System::Action_1_System::Boolean_;
class chainsaw::ContextID;
class UserUnit;
class System::Collections::Generic::List_1_System::Int32_;
class share::MutexObject;
#pragma pack(push, 1)
class chainsaw::InteractManager : public AppSingletonBase {
public:
    class KeyCompareWork : public chainsaw::AppObjectBase {
    public:
        int32_t Index; // 0x10
        char pad_14[0x4];
        chainsaw::InteractTriggerKey::WorkKey* Work; // 0x18
        float SortValue; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class KeyCompareWork__ {
    }; // Size: 0x0

    class LockData : public chainsaw::AppObjectBase {
    public:
        uint32_t TriggerHandleId; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1__chainsaw::InteractTriggerActivated::WorkAct__mscorlib__Version=1::_0::_13221205634688419718* RegisteredAct; // 0x18
        System::Collections::Generic::Dictionary_2__System::Int32__mscorlib__Version=1::_0::_0::_0__Culture=neutral__P6048008525581950792* RegisteredFlag; // 0x20
        System::Collections::Generic::List_1_chainsaw::InteractTrigger::Work_* Wait; // 0x28
        System::Collections::Generic::List_1_chainsaw::InteractTriggerActivated::ForceAct_* RegisteredForceAct; // 0x30
        System::Collections::Generic::List_1_chainsaw::InteractTriggerUseItem::ForceUseItem_* RegisteredForceUseItem; // 0x38
        System::Collections::Generic::List_1_chainsaw::InteractTriggerFlag::WorkFlag_* WaitSave; // 0x40
        chainsaw::InteractTriggerUseItem::WorkUseItem__* CurUseItem; // 0x48
        System::Collections::Generic::HashSet_1_via::GameObject_* DoneKey; // 0x50
        System::Collections::Generic::List_1_chainsaw::InteractTriggerKey::WorkKey_* TmpListKey; // 0x58
        System::Collections::Generic::List_1_chainsaw::InteractTrigger::Work_* TmpListExec; // 0x60
        System::Collections::Generic::List_1_chainsaw::InteractTriggerKey::WorkKey_* TmpListExcKey; // 0x68
        System::Collections::Generic::List_1__chainsaw::InteractManager::KeyCompareWork__mscorlib__Version=1::_0::_0::_18436106221013721516* KeyCompareWks; // 0x70
        int32_t _SceGroupNum; // 0x78
        char pad_7c[0x4];
    }; // Size: 0x80

    class LastData : public chainsaw::AppObjectBase {
    public:
        uint32_t _Key_k__BackingField; // 0x10
        bool _HasInteract_k__BackingField; // 0x14
        bool _HasNotice_k__BackingField; // 0x15
        char pad_16[0x2];
    }; // Size: 0x18

    class LastData__ {
    }; // Size: 0x0

    class PayloadBase : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class PayloadTriggerDone : public chainsaw::InteractManager::PayloadBase {
    public:
        uint32_t OwnerIDCode; // 0x10
        uint32_t TriggerHash; // 0x14
        uint32_t Done; // 0x18
    }; // Size: 0x1c

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass32_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractTriggerActivated* tr; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass33_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractTriggerKey* tr_key; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass34_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractTriggerActivated* tr; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass42_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractTriggerFlag::WorkFlag* wk; // 0x10
        System::Predicate_1_chainsaw::InteractTriggerFlag::WorkFlag_* __9__0; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass44_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractTriggerFlag::WorkFlag* wk; // 0x10
        System::Predicate_1_chainsaw::InteractTriggerFlag::WorkFlag_* __9__0; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass45_0 {
    public:
        char pad_0[0x10];
        System::Collections::Generic::List_1_chainsaw::InteractTriggerKey::WorkKey_* list_exc_key; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass45_1 {
    public:
        char pad_0[0x10];
        uint32_t bit; // 0x10
        char pad_14[0x4];
        chainsaw::InteractTriggerKey::WorkKey* wk; // 0x18
        chainsaw::InteractManager::KeyCompareWork* cmp; // 0x20
        float sort_value; // 0x28
        char pad_2c[0x4];
        chainsaw::InteractManager::__c__DisplayClass45_0* CS___8__locals1; // 0x30
    }; // Size: 0x38

    class __c__DisplayClass48_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractManager* __4__this; // 0x10
        chainsaw::InteractTriggerUseItem::WorkUseItem* wk; // 0x18
        System::Action_1_System::Boolean_* result; // 0x20
    }; // Size: 0x28

    class WorkIndex__ {
    }; // Size: 0x0

    class WorkIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::InteractManager::LockData* _LockObj; // 0x10
    chainsaw::ContextID* _ManagerID; // 0x18
    chainsaw::OccupiedMediator::UserUnit* _OMUnit; // 0x20
    chainsaw::InteractManager::LastData__* _LastData; // 0x28
    bool _RequestedQuit; // 0x30
    bool _IsIngame; // 0x31
    char pad_32[0x6];
    System::Collections::Generic::List_1_System::Int32_* _HandleWaitSave4Steam; // 0x38
    int32_t _CntSave4Steam; // 0x40
    char pad_44[0x4];
    share::MutexObject* _LockWaitSave4Steam; // 0x48
    bool _HasInitialized_k__BackingField; // 0x50
    char pad_51[0x7];
}; // Size: 0x58
#pragma pack(pop)
