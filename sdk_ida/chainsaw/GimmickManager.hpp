#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\share\SaveDataBase.hpp"
#include ".\AppPayloadBase.hpp"
#include ".\BlockSearch.hpp"
class Data;
class chainsaw::ContextID;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Action_1_via::GameObject__;
class chainsaw::GimmickManager;
class chainsaw::GimmickLedger;
class System::Collections::Generic::List_1_chainsaw::GmContextHidingLocker_;
class AccessoryData__;
class System::Collections::Generic::List_1_chainsaw::GimmickManager::SystemSaveItem_;
class System::Collections::Generic::List_1_chainsaw::GimmickManager::SaveItem_;
class System::Collections::Generic::Dictionary_2_chainsaw::PrefectureFlag_chainsaw::GimmickManager::Division_;
class chainsaw::GmContextDoor;
class SaveData;
class System::Byte__;
class chainsaw::GmBase;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::GimmickCore_;
class AccessoryData;
class chainsaw::GimmickContext;
class System::Func_2_chainsaw::GimmickManager::AccessPointData_System::Boolean_;
class System::Collections::Generic::List_1_chainsaw::CustomLevel_OpenningProc_;
class System::Collections::Generic::List_1_chainsaw::GmContextSrRamom_;
class chainsaw::GimmickManagerBehavior;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::GimmickContext_;
class share::MutexObject;
class chainsaw::GimmickCore__;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::SavePointSettingList::Data_;
class System::Collections::Generic::List_1_chainsaw::RailCarManager::TargetInfo_;
class System::Action;
class chainsaw::GimmickSaveDataTableList__;
class chainsaw::GimmickSaveDataTable__;
class System::Collections::Generic::HashSet_1_chainsaw::StageID_;
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::List_1_chainsaw::GmBase_;
class System::Action_4_System::UInt32_via::vec3_via::vec3_System::Object_;
class System::Collections::Generic::List_1_chainsaw::GmContextBlueCoin_;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Action_1_chainsaw::GimmickContext__;
#pragma pack(push, 1)
class chainsaw::GimmickManager : public AppSingletonBase {
public:
    class AccessPointData : public chainsaw::GimmickManager::AccessPoint {
    public:
        char pad_2c[0x4];
        int32_t _Stage_k__BackingField; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class Division : public chainsaw::AppObjectBase {
    public:
        chainsaw::GimmickLedger* Ledger; // 0x10
        chainsaw::BlockSearch* AccessPoint; // 0x18
    }; // Size: 0x20

    class Division__ {
    }; // Size: 0x0

    class AccessPoint : public chainsaw::BlockSearch::Data {
    public:
    }; // Size: 0x2c

    class AccessPoint__ {
    }; // Size: 0x0

    class SystemSaveItem : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* ID; // 0x10
        chainsaw::GimmickContext::AccessoryData__* Accessories; // 0x18
    }; // Size: 0x20

    class SystemSaveItem__ {
    }; // Size: 0x0

    class SystemSaveData : public share::SaveDataBase {
    public:
        System::Collections::Generic::List_1_chainsaw::GimmickManager::SystemSaveItem_* Datas; // 0x18
    }; // Size: 0x20

    class DoorPosData : public chainsaw::BlockSearch::Data {
    public:
    }; // Size: 0x2c

    class BuffData : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass4_0 {
        public:
            char pad_0[0x10];
            chainsaw::GimmickContext::SaveData* data; // 0x10
            chainsaw::GimmickManager::BuffData* __4__this; // 0x18
        }; // Size: 0x20

        class __c__DisplayClass5_0 {
        public:
            char pad_0[0x10];
            System::Byte__* attr; // 0x10
            chainsaw::GimmickManager::BuffData* __4__this; // 0x18
        }; // Size: 0x20

        class __c__DisplayClass6_0 {
        public:
            char pad_0[0x10];
            chainsaw::GimmickManager::BuffData* __4__this; // 0x10
            int32_t index; // 0x18
            uint8_t attr; // 0x1c
        }; // Size: 0x1d

        class __c__DisplayClass7_0 {
        public:
            char pad_0[0x10];
            chainsaw::GimmickManager::BuffData* __4__this; // 0x10
            uint32_t key_hash; // 0x18
            uint32_t done; // 0x1c
        }; // Size: 0x20

        class __c__DisplayClass9_0 {
        public:
            char pad_0[0x10];
            chainsaw::GimmickContext::AccessoryData* acc; // 0x10
            chainsaw::GimmickManager::BuffData* __4__this; // 0x18
        }; // Size: 0x20

        chainsaw::GimmickContext::SaveData* _Data; // 0x10
    }; // Size: 0x18

    class PayloadGimmickBase : public chainsaw::AppPayloadBase {
    public:
        uint32_t IDCode; // 0x10
    }; // Size: 0x14

    class PayloadAttr : public chainsaw::GimmickManager::PayloadGimmickBase {
    public:
        uint8_t Attr; // 0x14
        uint8_t Index; // 0x15
    }; // Size: 0x16

    class PayloadAttrAll : public chainsaw::GimmickManager::PayloadGimmickBase {
    public:
        char pad_14[0x4];
        System::Byte__* Attr; // 0x18
    }; // Size: 0x20

    class SaveItem : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* ID; // 0x10
        chainsaw::GimmickContext::SaveData* SaveData; // 0x18
    }; // Size: 0x20

    class SaveItem__ {
    }; // Size: 0x0

    class AccessPointData__ {
    }; // Size: 0x0

    class SaveData : public share::SaveDataBase {
    public:
        System::Collections::Generic::List_1_chainsaw::GimmickManager::SaveItem_* Datas; // 0x18
        uint32_t LastAutoSaveID; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class PayloadGmFlag : public chainsaw::GimmickManager::PayloadGimmickBase {
    public:
        bool Value; // 0x14
    }; // Size: 0x15

    class PayloadGmParam : public chainsaw::GimmickManager::PayloadGimmickBase {
    public:
        int32_t ParamType; // 0x14
        int32_t Arg; // 0x18
        uint32_t User; // 0x1c
    }; // Size: 0x20

    class PayloadAccessory : public chainsaw::GimmickManager::PayloadGimmickBase {
    public:
        char pad_14[0x4];
        chainsaw::GimmickContext::AccessoryData* AccData; // 0x18
    }; // Size: 0x20

    class PayloadDetect : public chainsaw::GimmickManager::PayloadGimmickBase {
    }; // Size: 0x14

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass104_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmBase* gmBase; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass125_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* id; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass126_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* id; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass127_0 {
    public:
        char pad_0[0x10];
        chainsaw::GimmickManager* __4__this; // 0x10
        chainsaw::GimmickContext* context; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass134_0 {
    public:
        char pad_0[0x10];
        int32_t access; // 0x10
        char pad_14[0x4];
        System::Func_2_chainsaw::GimmickManager::AccessPointData_System::Boolean_* __9__0; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass135_0_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutral__2239144323219721436 {
                public:
                    chainsaw::GimmickLedger::Data* ldata; // 0x0
                }; // Size: 0x8

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class __c__DisplayClass136_0_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutral__2239144323219721436 {
                public:
                    chainsaw::GimmickLedger::Data* ldata; // 0x0
                }; // Size: 0x8

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class __c__DisplayClass157_0 {
    public:
        char pad_0[0x10];
        chainsaw::GimmickContext* GmkContext; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass135_0_1___0_ {
    public:
        chainsaw::GimmickLedger::Data* ldata; // 0x0
    }; // Size: 0x8

    class __c__DisplayClass136_0_1___0_ {
    public:
        chainsaw::GimmickLedger::Data* ldata; // 0x0
    }; // Size: 0x8

    class __c__DisplayClass135_0_1_chainsaw {
    public:
        class GmCh4faz1HedgeJump_ {
        public:
            char pad_0[0x10];
            chainsaw::GimmickLedger::Data* ldata; // 0x10
        }; // Size: 0x18

        class GmDoorBar_ {
        public:
            char pad_0[0x10];
            chainsaw::GimmickLedger::Data* ldata; // 0x10
        }; // Size: 0x18

        class GmDoor_ {
        public:
            char pad_0[0x10];
            chainsaw::GimmickLedger::Data* ldata; // 0x10
        }; // Size: 0x18

        class GmBigDoor_ {
        public:
            char pad_0[0x10];
            chainsaw::GimmickLedger::Data* ldata; // 0x10
        }; // Size: 0x18

        class GmWindow_ {
        public:
            char pad_0[0x10];
            chainsaw::GimmickLedger::Data* ldata; // 0x10
        }; // Size: 0x18

    }; // Size: 0x0

    class __c__DisplayClass136_0_1_chainsaw {
    public:
        class GmCh1d2z0HedgeJump_ {
        public:
            char pad_0[0x10];
            chainsaw::GimmickLedger::Data* ldata; // 0x10
        }; // Size: 0x18

        class GmUprightLadder_ {
        public:
            char pad_0[0x10];
            chainsaw::GimmickLedger::Data* ldata; // 0x10
        }; // Size: 0x18

        class GmLeaningLadder_ {
        public:
            char pad_0[0x10];
            chainsaw::GimmickLedger::Data* ldata; // 0x10
        }; // Size: 0x18

        class GmFoldableLadder_ {
        public:
            char pad_0[0x10];
            chainsaw::GimmickLedger::Data* ldata; // 0x10
        }; // Size: 0x18

    }; // Size: 0x0

    class AccessType__ {
    }; // Size: 0x0

    class AccessType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _GameSaveDataVersion_k__BackingField; // 0x10
    uint32_t _GameSaveDataHash_k__BackingField; // 0x14
    share::MutexObject* _LockObjContext_k__BackingField; // 0x18
    bool _HasInitialized; // 0x20
    char pad_21[0x7];
    System::Collections::Generic::Dictionary_2_chainsaw::PrefectureFlag_chainsaw::GimmickManager::Division_* _Division; // 0x28
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::GimmickCore_* _Core; // 0x30
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::GimmickContext_* _Context; // 0x38
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::GimmickContext_* _ContextDynamic; // 0x40
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::GimmickContext_* _Dirty; // 0x48
    chainsaw::ContextID* _LastAutoSaveID; // 0x50
    share::MutexObject* _LastAutoSaveIDLockObj; // 0x58
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::GimmickCore_* _Move; // 0x60
    chainsaw::GimmickCore__* _MoveArray; // 0x68
    bool _RenewMoveArray; // 0x70
    char pad_71[0x7];
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::SavePointSettingList::Data_* _SavePoints; // 0x78
    bool _InitCatalog; // 0x80
    bool _InitSelf; // 0x81
    bool _RequestedClear; // 0x82
    char pad_83[0x5];
    share::MutexObject* _LockObjPushBuff; // 0x88
    System::Action* _PushBuff; // 0x90
    chainsaw::GimmickSaveDataTableList__* _Tables; // 0x98
    chainsaw::GimmickSaveDataTable__* _TableSub; // 0xa0
    via::threading::SimpleReaderWriterLock* _CoreRWLock; // 0xa8
    chainsaw::BlockSearch* _TempBlockDoorPos; // 0xb0
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Action_1_via::GameObject__* _OnChangeNavi; // 0xb8
    uint32_t _OnChangeNaviHandle; // 0xc0
    char pad_c4[0x4];
    share::MutexObject* _LockObjOnSound; // 0xc8
    System::Action_4_System::UInt32_via::vec3_via::vec3_System::Object_* _OnSound; // 0xd0
    System::Collections::Generic::HashSet_1_chainsaw::StageID_* _ActiveStage; // 0xd8
    int32_t _ActivePref; // 0xe0
    char pad_e4[0x4];
    chainsaw::GimmickManager::SystemSaveData* _SystemSaveData; // 0xe8
    System::Collections::Generic::List_1_chainsaw::GmContextBlueCoin_* _BlueCoins; // 0xf0
    System::Collections::Generic::List_1_chainsaw::GmContextSrRamom_* _SrRamons; // 0xf8
    System::Collections::Generic::List_1_chainsaw::GmContextHidingLocker_* _HidingLockers; // 0x100
    System::Collections::Generic::List_1_chainsaw::RailCarManager::TargetInfo_* _AimAssistInfos; // 0x108
    System::Collections::Generic::List_1_chainsaw::GmBase_* _Loading; // 0x110
    float _LoadingSafetyTime; // 0x118
    float _LoadingSafetyTimer; // 0x11c
    int32_t _PreLoadingWaitFrameCounter; // 0x120
    char pad_124[0x4];
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Action_1_chainsaw::GimmickContext__* _InitForEachGm; // 0x128
    chainsaw::GimmickManagerBehavior* _Bhv; // 0x130
    share::MutexObject* _LockMove; // 0x138
    int32_t _Cnt; // 0x140
    char pad_144[0x4];
    System::Collections::Generic::List_1_chainsaw::CustomLevel_OpenningProc_* _OpeningProc; // 0x148
}; // Size: 0x150
#pragma pack(pop)
