#pragma once
#include "..\share\SaveDataBase.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::ContextID;
class chainsaw::Cp1011SystemClearData;
class chainsaw::CampaignCharacterProperty;
class chainsaw::JustClearFlag;
class chainsaw::Cp1011CollectData;
class chainsaw::MainCampaignSystemClearData;
class chainsaw::CampaignJumperOrderUserdata;
class chainsaw::MainCampaignCollectData;
class System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_System::Guid_;
class chainsaw::ChapterSaveCountSave__;
class chainsaw::CampaignInitialSetting;
class System::Collections::Generic::Dictionary_2_chainsaw::CampaignManager::Difficulty_System::Guid_;
class chainsaw::MainCampaignGameClearData;
class System::String;
class chainsaw::CampaignInitialSettingUserData;
class chainsaw::StageIdentifier;
class System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_System::Int32_;
class System::Action;
class chainsaw::EnvScenePlayerFollowLoader;
class System::Collections::Generic::List_1_chainsaw::CampaignManager::PlayableCharacterContext_;
#pragma pack(push, 1)
class chainsaw::CampaignManager : public AppSingletonBase {
public:
    class GamerInfoType : public via::clr::ManagedObject {
    public:
        int32_t _Index_k__BackingField; // 0x10
        int32_t _Character_k__BackingField; // 0x14
        chainsaw::ContextID* _ID_k__BackingField; // 0x18
        int32_t _WorldReference_k__BackingField; // 0x20
        int32_t _Session_k__BackingField; // 0x24
        int32_t _Controller_k__BackingField; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class Difficulty__ {
    }; // Size: 0x0

    class PlayableCharacterContext : public via::clr::ManagedObject {
    public:
        chainsaw::CampaignCharacterProperty* Property; // 0x10
        chainsaw::ContextID* ID; // 0x18
        chainsaw::ContextID* Spawner; // 0x20
        int32_t HeadHandle; // 0x28
        int32_t BodyHandle; // 0x2c
    }; // Size: 0x30

    class PlayableCharacterContext__ {
    }; // Size: 0x0

    class DifficultyComparer : public via::clr::ManagedObject {
    }; // Size: 0x10

    class SystemData : public share::SaveDataBase {
    public:
        chainsaw::MainCampaignSystemClearData* _MainCampaignSystemClearInfo; // 0x18
        chainsaw::MainCampaignCollectData* _MainCampaignCollectData; // 0x20
        chainsaw::Cp1011SystemClearData* _Cp1011SystemClearInfo; // 0x28
        chainsaw::Cp1011CollectData* _Cp1011CollectData; // 0x30
    }; // Size: 0x38

    class GameData : public share::SaveDataBase {
    public:
        System::Guid _CurrentCampaignUniqueGuid; // 0x18
        chainsaw::ChapterSaveCountSave__* _ChapterSaves; // 0x38
        chainsaw::CampaignInitialSetting* _InitialSettings; // 0x40
        chainsaw::MainCampaignGameClearData* _MainCampaignGameClearInfo; // 0x48
        chainsaw::JustClearFlag* _JustClear; // 0x50
    }; // Size: 0x58

    class __c__DisplayClass177_0 {
    public:
        char pad_0[0x10];
        int32_t chapter; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass178_0 {
    public:
        char pad_0[0x10];
        System::String* key; // 0x10
    }; // Size: 0x18

    class DifficultyBits__ {
    }; // Size: 0x0

    class GamerIndex__ {
    }; // Size: 0x0

    class WorldReferenceType__ {
    }; // Size: 0x0

    class SessionType__ {
    }; // Size: 0x0

    class ScreenType__ {
    }; // Size: 0x0

    class CharacterControlType__ {
    }; // Size: 0x0

    class EnvLoaderStopLayer__ {
    }; // Size: 0x0

    class EnvLoaderPhase__ {
    }; // Size: 0x0

    class EnvLoaderStopLayer : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GamerIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class WorldReferenceType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SessionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CharacterControlType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EnvLoaderPhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Difficulty : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DifficultyBits : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class ScreenType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Guid _CampaignUniqueGuid_k__BackingField; // 0x10
    int32_t _CurrentChapter_k__BackingField; // 0x30
    char pad_34[0x4];
    chainsaw::StageIdentifier* _CurrentStageIdentifier_k__BackingField; // 0x38
    chainsaw::CampaignInitialSetting* _InitialSettings_k__BackingField; // 0x40
    bool _IsNewGame_k__BackingField; // 0x48
    char pad_49[0x3];
    int32_t _SaveCount_k__BackingField; // 0x4c
    System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_System::Int32_* _ChapterSaveCount_k__BackingField; // 0x50
    chainsaw::ContextID* _LastSaveGimmickID_k__BackingField; // 0x58
    chainsaw::MainCampaignSystemClearData* _MainCampaignTotalClearInfo_k__BackingField; // 0x60
    chainsaw::MainCampaignCollectData* _MainCampaignCollectInfo_k__BackingField; // 0x68
    chainsaw::Cp1011SystemClearData* _Cp1011TotalClearInfo_k__BackingField; // 0x70
    chainsaw::Cp1011CollectData* _Cp1011CollectInfo_k__BackingField; // 0x78
    System::Action* onIncarnation; // 0x80
    bool _IsSkipEndingTimeline_k__BackingField; // 0x88
    char pad_89[0x7];
    chainsaw::EnvScenePlayerFollowLoader* ScenePlayerFollowLoader; // 0x90
    int32_t _EnvLoaderStopLayer; // 0x98
    char pad_9c[0x4];
    chainsaw::CampaignInitialSettingUserData* _Preset; // 0xa0
    chainsaw::CampaignJumperOrderUserdata* _OrderList; // 0xa8
    chainsaw::CampaignManager::GamerInfoType* _1PGamerInfo; // 0xb0
    chainsaw::CampaignManager::GamerInfoType* _2PGamerInfo; // 0xb8
    System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_System::Guid_* _ChapterStartFlag; // 0xc0
    System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_System::Guid_* _ChapterEndFlag; // 0xc8
    System::Collections::Generic::Dictionary_2_chainsaw::CampaignManager::Difficulty_System::Guid_* _DifficultyFlag; // 0xd0
    System::Collections::Generic::Dictionary_2_chainsaw::CampaignManager::Difficulty_System::Guid_* _DifficultyName; // 0xd8
    chainsaw::MainCampaignGameClearData* _CampaignGameClearInfo; // 0xe0
    chainsaw::JustClearFlag* _JustClear; // 0xe8
    System::Collections::Generic::List_1_chainsaw::CampaignManager::PlayableCharacterContext_* _PlayableCharacterContextList; // 0xf0
    int32_t _CurrentEnvLoaderPhase; // 0xf8
    uint32_t _SystemSaveDataVersion_k__BackingField; // 0xfc
    uint32_t _SystemSaveDataHash_k__BackingField; // 0x100
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x104
    uint32_t _GameSaveDataHash_k__BackingField; // 0x108
    char pad_10c[0x4];
}; // Size: 0x110
#pragma pack(pop)
