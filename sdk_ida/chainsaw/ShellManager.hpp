#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\AppSingletonBase.hpp"
class share::DictionaryCatalog_2_chainsaw::ShellDefine::Type_via::Prefab_;
class System::Collections::Generic::List_1_chainsaw::ShellDummyBase_;
class System::Collections::Generic::List_1_chainsaw::ShellManager::ShellDummyManageInfo_;
class share::DictionaryCatalog_2_chainsaw::ShellDefine::DummyType_via::Prefab_;
class chainsaw::ShellDummyManageUserData;
class System::Collections::Generic::Dictionary_2_chainsaw::ShellDefine::DummyType_chainsaw::GameObjectPool_;
class System::Collections::Generic::Dictionary_2_chainsaw::ShellDefine::Type_chainsaw::GameObjectPool_;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::ShellManager : public AppSingletonBase {
public:
    class ShellDummyManageInfo : public via::clr::ManagedObject {
    public:
        class __c {
        }; // Size: 0x0

        System::Collections::Generic::List_1_chainsaw::ShellDummyBase_* _ShellDummyList_k__BackingField; // 0x10
        float _DeleteCheckIntervalTime_k__BackingField; // 0x18
        int32_t _ForceDeleteCheckBorder_k__BackingField; // 0x1c
        int32_t _ConditionalDeleteCheckBorder_k__BackingField; // 0x20
        float _DeleteCheckIntervalTimer_k__BackingField; // 0x24
    }; // Size: 0x28

    class ShellDummyManageInfo__ {
    }; // Size: 0x0

    class ShellDummyManageInfoGroupA : public chainsaw::ShellManager::ShellDummyManageInfo {
    }; // Size: 0x28

    class ShellDummyManageInfoGroupB : public chainsaw::ShellManager::ShellDummyManageInfo {
    }; // Size: 0x28

    chainsaw::ShellDummyManageUserData* _ShellDummyManageUserData_k__BackingField; // 0x10
    share::DictionaryCatalog_2_chainsaw::ShellDefine::Type_via::Prefab_* _ShellCatalog_k__BackingField; // 0x18
    share::DictionaryCatalog_2_chainsaw::ShellDefine::DummyType_via::Prefab_* _ShellDummyCatalog_k__BackingField; // 0x20
    System::Collections::Generic::Dictionary_2_chainsaw::ShellDefine::Type_chainsaw::GameObjectPool_* _ShellPoolDB_k__BackingField; // 0x28
    System::Collections::Generic::Dictionary_2_chainsaw::ShellDefine::DummyType_chainsaw::GameObjectPool_* _ShellDummyPoolDB_k__BackingField; // 0x30
    System::Collections::Generic::List_1_chainsaw::ShellManager::ShellDummyManageInfo_* _ShellDummyManageInfoList_k__BackingField; // 0x38
    via::threading::SimpleReaderWriterLock* RWLockShellDummyManageInfoList; // 0x40
}; // Size: 0x48
#pragma pack(pop)
