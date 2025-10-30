#pragma once
#include "..\share\SaveDataBase.hpp"
#include "..\AppSingletonBase.hpp"
class chainsaw::AdditionalFileManager;
class chainsaw::AdditionalBonusManager;
class chainsaw::AdditionalOptionManager;
class SaveData;
class SaveData;
class chainsaw::AdditionalInGameShopManager;
class SaveData;
class chainsaw::AdditionalGuiManager;
class chainsaw::AdditionalGameRecordManager;
class chainsaw::SaveDataManager1021;
class chainsaw::AdditionalEndingManager;
#pragma pack(push, 1)
class chainsaw::AdditionalManager : public AppSingletonBase {
public:
    class SystemSaveData : public share::SaveDataBase {
    public:
        chainsaw::SaveDataManager1021::SaveData* SaveData; // 0x18
        chainsaw::AdditionalOptionManager::SaveData* OptionSaveData; // 0x20
    }; // Size: 0x28

    class GameData : public share::SaveDataBase {
    public:
        chainsaw::AdditionalFileManager::SaveData* SaveDataFile; // 0x18
    }; // Size: 0x20

    chainsaw::AdditionalOptionManager* _OptionManager; // 0x10
    chainsaw::AdditionalGuiManager* _GuiManager; // 0x18
    chainsaw::AdditionalFileManager* _FileManager; // 0x20
    chainsaw::AdditionalInGameShopManager* _InGameShopManager; // 0x28
    chainsaw::AdditionalBonusManager* _BonusManager; // 0x30
    chainsaw::AdditionalGameRecordManager* _GameRecordManager; // 0x38
    chainsaw::SaveDataManager1021* _SaveDataManager; // 0x40
    chainsaw::AdditionalEndingManager* _EndingManager; // 0x48
    uint32_t _SystemSaveDataVersion_k__BackingField; // 0x50
    uint32_t _SystemSaveDataHash_k__BackingField; // 0x54
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x58
    uint32_t _GameSaveDataHash_k__BackingField; // 0x5c
}; // Size: 0x60
#pragma pack(pop)
