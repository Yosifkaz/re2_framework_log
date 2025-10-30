#pragma once
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::NavigationMapClient_;
class System::String__;
class System::Collections::Generic::List_1_chainsaw::NavigationMapClient_;
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::Dictionary_2_chainsaw::LocID_chainsaw::NavigationMapClient_;
class System::Collections::Generic::Dictionary_2_chainsaw::LocID_System::String___;
class System::Action_1_chainsaw::AIMapGroupID_;
#pragma pack(push, 1)
class chainsaw::NavigationMapManager : public AppSingletonBase {
public:
    class MapNameUnit : public chainsaw::AppObjectBase {
    public:
        int32_t _Location; // 0x10
        char pad_14[0x4];
        System::String__* _NavMeshNames; // 0x18
    }; // Size: 0x20

    class MapNameUnit__ {
    }; // Size: 0x0

    class DataUnit : public chainsaw::AppObjectBase {
    public:
        bool _UseFindTimeLimit; // 0x10
        char pad_11[0x3];
        uint32_t _FindTimeLimit; // 0x14
        chainsaw::NavigationMapManager::MapNameUnit__* _MapNameUnits; // 0x18
    }; // Size: 0x20

    via::threading::SimpleReaderWriterLock* _ExLinkMutexObj_k__BackingField; // 0x10
    chainsaw::NavigationMapManager::DataUnit* _Data_k__BackingField; // 0x18
    via::threading::SimpleReaderWriterLock* mRWLock; // 0x20
    System::Collections::Generic::Dictionary_2_chainsaw::LocID_chainsaw::NavigationMapClient_* EntryList; // 0x28
    System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::NavigationMapClient_* EntryList_Stage; // 0x30
    System::Collections::Generic::Dictionary_2_chainsaw::LocID_System::String___* NavMeshNameList; // 0x38
    System::Collections::Generic::List_1_chainsaw::NavigationMapClient_* ExistClientList; // 0x40
    System::Action_1_chainsaw::AIMapGroupID_* onRegistAIMap; // 0x48
    System::Action_1_chainsaw::AIMapGroupID_* onUnregistAIMap; // 0x50
}; // Size: 0x58
#pragma pack(pop)
