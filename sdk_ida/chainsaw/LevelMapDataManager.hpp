#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppPayloadBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\share\SaveDataBase.hpp"
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::Lev11384087255065887979;
class System::Collections::Generic::List_1_chainsaw::LevelMapData::PointGimmick_;
class Section__;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::LevelMapDataManager::Clearing_;
class System::Collections::Generic::List_1_chainsaw::LevelMapData::PointItem_;
class System::UInt32__;
class chainsaw::LevelMapDataCatalog;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::Lev11381296856397571687;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::Lev14627202652427093975;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::Lev12216189905435047360;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::Lev14689738052267162183;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::Lev6633415028792414698;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::LevelMapData::GimmickInfo_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::LevelMapData::GateInfo_;
class System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::LevelMapData::SectionGroup___;
class System::Action_1_chainsaw::LevelMapDataManager::ClearingDataAddEventArgs_;
#pragma pack(push, 1)
class chainsaw::LevelMapDataManager : public AppSingletonBase {
public:
    class ClearingDataAddEventArgs : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class Clearing : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::LevelMapData::PointGimmick_* Gimmick; // 0x10
        System::Collections::Generic::List_1_chainsaw::LevelMapData::PointItem_* Item; // 0x18
    }; // Size: 0x20

    class Clearing__ {
    }; // Size: 0x0

    class SaveData : public share::SaveDataBase {
    public:
        System::UInt32__* Detected; // 0x18
    }; // Size: 0x20

    class PayloadDetect : public chainsaw::AppPayloadBase {
    public:
        uint32_t SectionHash; // 0x10
    }; // Size: 0x14

    class ClearingStatus__ {
    }; // Size: 0x0

    class ClearingStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::LevelMapDataCatalog* _Catalog_k__BackingField; // 0x10
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x18
    uint32_t _GameSaveDataHash_k__BackingField; // 0x1c
    chainsaw::LevelMapData::Section__* _CurrentSection_k__BackingField; // 0x20
    bool _HasInitialized_k__BackingField; // 0x28
    char pad_29[0x7];
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::Lev14627202652427093975* _PointText; // 0x30
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::Lev11381296856397571687* _PointGimmick; // 0x38
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::Lev11384087255065887979* _PointGate; // 0x40
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::Lev12216189905435047360* _PointLadder; // 0x48
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::Lev14689738052267162183* _PointItem; // 0x50
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::Lev6633415028792414698* _PointFile; // 0x58
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::LevelMapData::GimmickInfo_* _GimmickInfo; // 0x60
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::LevelMapData::GateInfo_* _GateInfos; // 0x68
    System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::LevelMapData::SectionGroup___* _SectionInfo; // 0x70
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::LevelMapDataManager::Clearing_* _ClearingData; // 0x78
    System::Action_1_chainsaw::LevelMapDataManager::ClearingDataAddEventArgs_* _AddClearingDataEvent; // 0x80
    System::UInt32__* _CurrentSectionHash; // 0x88
}; // Size: 0x90
#pragma pack(pop)
