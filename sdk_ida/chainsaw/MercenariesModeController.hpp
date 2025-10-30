#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Cp1021HudMediator;
class chainsaw::MercenariesModeController;
class chainsaw::NameHash;
class chainsaw::CharacterSpawnPointControllerMercenaries;
class Param;
class UnlockParam;
class chainsaw::MercenariesBulletRushUserData;
class chainsaw::GeneralFlagHub;
class chainsaw::MercenariesBulletRushMultiCounter;
class chainsaw::SimpleAntiMemoryCheatInteger;
class chainsaw::MercenariesGameRankUserData;
class chainsaw::Cp1021HudDefeatAddMediator;
class chainsaw::MercenariesComboCounter;
class chainsaw::MercenariesScoreUserData;
class MercenariesBulletRushParam;
class chainsaw::MercenariesTimerUserData;
class chainsaw::MercenariesComboUserData;
class chainsaw::MercenariesKeyNameTable;
class chainsaw::GeneralFlagUserData;
class System::Collections::Generic::List_1_chainsaw::MercenariesModeController::SpawnerSetting_;
class chainsaw::CharacterContext;
class chainsaw::CsInventoryController;
class chainsaw::MercenariesTimer;
class chainsaw::MercenariesScoreCounter;
class System::Collections::Generic::List_1_chainsaw::MercenariesModeController::SpawnerData_;
#pragma pack(push, 1)
class chainsaw::MercenariesModeController : public chainsaw::AppBehaviorBase {
public:
    class SpawnerSetting : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _SpawnControllerKeyNameHash; // 0x10
        int32_t _SpawnPriority; // 0x18
        bool _NoCheckActiveCount; // 0x1c
        char pad_1d[0x3];
    }; // Size: 0x20

    class SpawnerSetting__ {
    }; // Size: 0x0

    class SpawnerData : public chainsaw::AppObjectBase {
    public:
        chainsaw::MercenariesModeController::SpawnerSetting* _Setting_k__BackingField; // 0x10
        chainsaw::CharacterSpawnPointControllerMercenaries* _SpawnController_k__BackingField; // 0x18
    }; // Size: 0x20

    class SpawnerData__ {
    }; // Size: 0x0

    class __c__DisplayClass183_0 {
    public:
        char pad_0[0x10];
        int32_t currentSpawnedCount; // 0x10
        char pad_14[0x4];
        chainsaw::MercenariesModeController* __4__this; // 0x18
    }; // Size: 0x20

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass142_0 {
    public:
        char pad_0[0x10];
        chainsaw::MercenariesModeController* __4__this; // 0x10
        int32_t campaignKey; // 0x18
    }; // Size: 0x1c

    class DisplayOrder__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DisplayOrder : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GeneralFlagHub* _GeneralFlagHub_k__BackingField; // 0x50
    chainsaw::Cp1021HudMediator* _HudMediator_k__BackingField; // 0x58
    chainsaw::Cp1021HudDefeatAddMediator* _HudDefeatAddMediator_k__BackingField; // 0x60
    chainsaw::MercenariesBulletRushUserData::MercenariesBulletRushParam* __MercenariesBulletRushParam_k__BackingField; // 0x68
    chainsaw::MercenariesTimerUserData* _MerTimerUserData; // 0x70
    chainsaw::MercenariesComboUserData* _MerComboUseerData; // 0x78
    chainsaw::MercenariesScoreUserData* _MerScoreUserData; // 0x80
    chainsaw::MercenariesBulletRushUserData* _MerBulletRushUserData; // 0x88
    chainsaw::MercenariesGameRankUserData* _MerGameRankUserData; // 0x90
    chainsaw::MercenariesKeyNameTable* _MerIgnoreEnemyAttackKeyNames; // 0x98
    chainsaw::GeneralFlagUserData* _MerGeneralFlagUserData; // 0xa0
    int32_t _StageKind; // 0xa8
    int32_t _SpawnEnemyMax; // 0xac
    int32_t _SpawnLimitActiveCount; // 0xb0
    char pad_b4[0x4];
    System::Collections::Generic::List_1_chainsaw::MercenariesModeController::SpawnerSetting_* _SpawnerSettingList; // 0xb8
    chainsaw::CheckFlagSettings::Param* _CkFlag_PlayStart; // 0xc0
    chainsaw::CharacterContext* _PlayerContext; // 0xc8
    chainsaw::CsInventoryController* _InventoryController; // 0xd0
    int32_t _Routine; // 0xd8
    int32_t _Rno0; // 0xdc
    int32_t _PauseCounter; // 0xe0
    char pad_e4[0x4];
    chainsaw::MercenariesComboCounter* _ComboCounter; // 0xe8
    chainsaw::MercenariesTimer* _PlayTimer; // 0xf0
    chainsaw::MercenariesScoreCounter* _ScoreCounter; // 0xf8
    chainsaw::MercenariesBulletRushMultiCounter* _BulletRushMultiCounter; // 0x100
    int32_t _DeadEnemyCount; // 0x108
    float _WaitTimer; // 0x10c
    int32_t _NowDefeatParamIndex; // 0x110
    int32_t _PlayerCharacterKind; // 0x114
    int32_t _PlayerCharacterCostumeId; // 0x118
    int32_t _EndGameType; // 0x11c
    uint32_t _RestriactionType; // 0x120
    int32_t _ResultEnemyKilledCount; // 0x124
    chainsaw::SimpleAntiMemoryCheatInteger* _ResultScore; // 0x128
    int32_t _ResultHighScore; // 0x130
    int32_t _ResultMaxComboCount; // 0x134
    int32_t _ResultScoreRank; // 0x138
    int32_t _ClearNextState; // 0x13c
    chainsaw::OccupiedMediator::UnlockParam* _Unlock; // 0x140
    int32_t _ResultBonusScoreGUI; // 0x148
    bool _bGameOver; // 0x14c
    char pad_14d[0x3];
    int32_t _DeadStageID; // 0x150
    char pad_154[0x4];
    System::Collections::Generic::List_1_chainsaw::MercenariesModeController::SpawnerData_* _SpawnerList; // 0x158
    int32_t _RushLvTmp; // 0x160
    char pad_164[0x4];
}; // Size: 0x168
#pragma pack(pop)
