#pragma once
#include "..\AppSingletonBase.hpp"
class chainsaw::Cp1021GuiManager;
class chainsaw::Cp1021RankingSettingUserdata;
class System::Action_1_chainsaw::MercenariesDefine::BulletRushBonusRank_;
class System::Action;
class System::Action_1_chainsaw::MercenariesDefine::TimeBonusRank_;
class System::Func_1_System::Boolean_;
class chainsaw::GeneralFlagHub;
class share::DictionaryCatalog_2_System::UInt32_chainsaw::CharacterSpawnPointsMercenariesPresetUserdata_;
class System::Collections::Generic::Dictionary_2_chainsaw::MercenariesDefine::EnemyID_System::Collections::Generi16126225714550790855;
class share::DictionaryCatalog_2_chainsaw::MercenariesDefine::EnemyID_share::PrefabController_;
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::List_1_chainsaw::CharacterSpawnPointControllerMercenaries_;
#pragma pack(push, 1)
class chainsaw::MercenariesManager : public AppSingletonBase {
public:
    class __c {
    }; // Size: 0x0

    chainsaw::Cp1021RankingSettingUserdata* _RankingSetting_k__BackingField; // 0x10
    bool _IsGameEnd_k__BackingField; // 0x18
    bool _IsResult_k__BackingField; // 0x19
    bool _DisablePlayerOperation_k__BackingField; // 0x1a
    char pad_1b[0x5];
    System::Action_1_chainsaw::MercenariesDefine::TimeBonusRank_* _OnTimeBonusGet; // 0x20
    System::Action_1_chainsaw::MercenariesDefine::BulletRushBonusRank_* _OnBulletRushBonusGet; // 0x28
    System::Action* _OnBulletRushStart; // 0x30
    System::Action* _OnBulletRushEnd; // 0x38
    System::Action* _OnRequestBulletRushEnd; // 0x40
    System::Func_1_System::Boolean_* checkBulletRushEnd; // 0x48
    System::Action* _OnStageClear; // 0x50
    chainsaw::GeneralFlagHub* _GeneralFlagHub; // 0x58
    chainsaw::Cp1021GuiManager* _GuiManager; // 0x60
    System::Action* _OnRequestAttackDisable; // 0x68
    share::DictionaryCatalog_2_System::UInt32_chainsaw::CharacterSpawnPointsMercenariesPresetUserdata_* _SpawnPointsPresetCatalog; // 0x70
    System::Collections::Generic::Dictionary_2_chainsaw::MercenariesDefine::EnemyID_System::Collections::Generi16126225714550790855* _EnemyMotionBankAttacherMercenariesDictionary; // 0x78
    share::DictionaryCatalog_2_chainsaw::MercenariesDefine::EnemyID_share::PrefabController_* _EnemyMotionBankAttacherPrefabControllerList; // 0x80
    via::threading::SimpleReaderWriterLock* _RWLockMotionBankAttacher; // 0x88
    System::Collections::Generic::List_1_chainsaw::CharacterSpawnPointControllerMercenaries_* _CharacterSpawnPointControllerList; // 0x90
    via::threading::SimpleReaderWriterLock* _CharacterSpawnPointControllerReadWriteLock; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
