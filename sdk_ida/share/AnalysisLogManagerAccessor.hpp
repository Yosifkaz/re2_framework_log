#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ReNetUnit_DollData;
class app::dev1lab::AnalysisLogManager;
class System::String;
class chainsaw::ReNetUnit_BattleData;
class chainsaw::ReNetUnit_SpentTimeData;
class MerchantData__;
class via::network::HttpClient;
class chainsaw::ReNetUnit_BossClearData;
class chainsaw::ReNetUnit_SnakeData;
class chainsaw::ReNetUnit_BlueCoinData;
class chainsaw::ReNetUnit_PhotoModeData;
class chainsaw::ReNetUnit_CraftData;
class chainsaw::ReNetUnit_GetItemsData;
class chainsaw::ReNetUnit_AnimalData;
class GameoverData__;
class FileData__;
class MissionData__;
class chainsaw::ReNetUnit_TreasureData;
class chainsaw::ReNetUnit_ReinforceData;
class chainsaw::ReNetUnit_AttackData;
class chainsaw::ReNetUnit_EggData;
class chainsaw::ReNetUnit_ParryData;
class chainsaw::ReNetUnit_MenData;
class chainsaw::ReNetUnit_WomenData;
class chainsaw::ReNetUnit_ObjectDestroyData;
class chainsaw::ReNetUnit_UseItemsData;
class chainsaw::ReNetUnit_BonusMenuData;
class chainsaw::ReNetUnit_DlcUse;
class chainsaw::ReNetUnit_MercenariesInGame;
class chainsaw::ReNetUnit_HookShotData;
#pragma pack(push, 1)
class share::AnalysisLogManagerAccessor : public AppSingletonBase {
public:
    class CurrentFramePlayTime : public share::AppObjectBase {
    public:
        uint64_t CurrPlayTime; // 0x10
        uint64_t LastPlayTime; // 0x18
        uint32_t MeasuredFrame; // 0x20
        char pad_24[0x4];
        uint64_t DeltaTime; // 0x28
    }; // Size: 0x30

    class __c {
    }; // Size: 0x0

    class RequestFrom__ {
    }; // Size: 0x0

    class RequestFrom : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* InvalidDataStr; // 0x10
    System::String* ChapterIDGameClear; // 0x18
    System::String* ExtraChapterIDGameClear; // 0x20
    bool _IsTemporaryForbidSend_k__BackingField; // 0x28
    char pad_29[0x7];
    via::network::HttpClient* _HttpClient_k__BackingField; // 0x30
    app::dev1lab::AnalysisLogManager* _RefAnalysisLogManager; // 0x38
    int32_t _DefaultUserIndex; // 0x40
    char pad_44[0x4];
    uint64_t _LastActiveSendTime; // 0x48
    share::AnalysisLogManagerAccessor::CurrentFramePlayTime* _CurrFrameMainPlayTime; // 0x50
    int64_t _AcquiredPtas; // 0x58
    int32_t _BrokenKnifeCount; // 0x60
    int32_t _ValudugoResult; // 0x64
    app::dev1lab::AnalysisLogEventParamMain_record::GameoverData__* _Record_GameOverList; // 0x68
    int32_t _Record_GameOverCount; // 0x70
    char pad_74[0x4];
    app::dev1lab::AnalysisLogEventParamMain_record::MissionData__* _Record_MissionData; // 0x78
    int32_t _Record_MissionCount; // 0x80
    char pad_84[0x4];
    app::dev1lab::AnalysisLogEventParamMain_record::FileData__* _Record_FileData; // 0x88
    int32_t _Record_FileCount; // 0x90
    char pad_94[0x4];
    app::dev1lab::AnalysisLogEventParamMain_record::MerchantData__* _Record_MerchantData; // 0x98
    int32_t _Record_MerchantCount; // 0xa0
    char pad_a4[0x4];
    chainsaw::ReNetUnit_CraftData* _ReNetUnit_CraftData; // 0xa8
    chainsaw::ReNetUnit_TreasureData* _ReNetUnit_TreasureData; // 0xb0
    chainsaw::ReNetUnit_ReinforceData* _ReNetUnit_ReinforceData; // 0xb8
    chainsaw::ReNetUnit_AttackData* _ReNetUnit_AttackData; // 0xc0
    chainsaw::ReNetUnit_BattleData* _ReNetUnit_BattleData; // 0xc8
    chainsaw::ReNetUnit_BossClearData* _ReNetUnit_BossClearData; // 0xd0
    chainsaw::ReNetUnit_AnimalData* _ReNetUnit_AnimalData; // 0xd8
    chainsaw::ReNetUnit_EggData* _ReNetUnit_EggData; // 0xe0
    chainsaw::ReNetUnit_SnakeData* _ReNetUnit_SnakeData; // 0xe8
    chainsaw::ReNetUnit_ParryData* _ReNetUnit_ParryData; // 0xf0
    chainsaw::ReNetUnit_MenData* _ReNetUnit_MenData; // 0xf8
    chainsaw::ReNetUnit_WomenData* _ReNetUnit_WomenData; // 0x100
    chainsaw::ReNetUnit_BlueCoinData* _ReNetUnit_BlueCoinData; // 0x108
    chainsaw::ReNetUnit_ObjectDestroyData* _ReNetUnit_ObjectDestroyData; // 0x110
    chainsaw::ReNetUnit_DollData* _ReNetUnit_DollData; // 0x118
    chainsaw::ReNetUnit_SpentTimeData* _ReNetUnit_SpentTimeData; // 0x120
    chainsaw::ReNetUnit_UseItemsData* _ReNetUnit_UseItemsData; // 0x128
    chainsaw::ReNetUnit_PhotoModeData* _ReNetUnit_PhotoModeData; // 0x130
    chainsaw::ReNetUnit_BonusMenuData* _ReNetUnit_BonusMenuData; // 0x138
    chainsaw::ReNetUnit_DlcUse* _ReNetUnit_DlcUse; // 0x140
    chainsaw::ReNetUnit_MercenariesInGame* _ReNetUnit_MercenariesInGame; // 0x148
    chainsaw::ReNetUnit_GetItemsData* _ReNetUnit_MercenariesGetItemsData; // 0x150
    chainsaw::ReNetUnit_HookShotData* _ReNetUnit_HookShotData; // 0x158
}; // Size: 0x160
#pragma pack(pop)
