#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
class via::Prefab__;
class chainsaw::SoundBattleManager;
class soundlib::SoundStateApp_1_chainsaw::ChapterID_;
class chainsaw::SoundSpaceManager;
class chainsaw::SoundDistanceInfoManager;
class chainsaw::SoundSuperiorManager;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Int32_;
class soundlib::SoundStateApp_1_chainsaw::GuiType_;
class chainsaw::SoundConvManager;
class via::Prefab;
class System::Collections::Generic::List_1_chainsaw::GuiType_;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::UInt32_;
class chainsaw::SoundHitSwitchListData;
class via::physics::CollisionFilterResourceHolder;
class soundlib::SoundStateApp_1_chainsaw::CameraDefine::CameraControlType_;
class System::Collections::Generic::HashSet_1_System::UInt32_;
class System::Int32__;
class System::Collections::Generic::Dictionary_2_System::Type_chainsaw::SoundContainerApp_;
class System::Collections::Generic::Dictionary_2_System::UInt32_via::Prefab_;
#pragma pack(push, 1)
class chainsaw::SoundGame10Manager : public AppSingletonBase {
public:
    class VolumeType__ {
    }; // Size: 0x0

    class VolumeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _EventPauseInGame; // 0x10
    uint32_t _EventResumeInGame; // 0x14
    uint32_t _EventStopVoice; // 0x18
    uint32_t _StateGroupBgm; // 0x1c
    uint32_t _StateGroupCampaign; // 0x20
    uint32_t _StateGroupCleared; // 0x24
    uint32_t _StateGroupClassicMode; // 0x28
    uint32_t _StateGroupDifficulty; // 0x2c
    uint32_t _StateGroupElevator; // 0x30
    uint32_t _StateGroupLanguage; // 0x34
    uint32_t _StateGroupMainMode; // 0x38
    uint32_t _StateGroupMute; // 0x3c
    uint32_t _StateOn; // 0x40
    uint32_t _StateOff; // 0x44
    uint32_t _StateBgmInvalid; // 0x48
    uint32_t _StateBgmSave; // 0x4c
    uint32_t _StateBgmSaveEx; // 0x50
    uint32_t _StateBgmShopSelect; // 0x54
    uint32_t _StateBgmShootingMenu; // 0x58
    uint32_t _StateBgmShootingGame; // 0x5c
    uint32_t _StateBgmShootingResult; // 0x60
    uint32_t _StateCampaign1001; // 0x64
    uint32_t _StateCampaign1011; // 0x68
    uint32_t _StateCampaign1021; // 0x6c
    uint32_t _StateAssisted; // 0x70
    uint32_t _StateStandard; // 0x74
    uint32_t _StateHardcore; // 0x78
    uint32_t _StateProfessional; // 0x7c
    uint32_t _StateElevatorOpen; // 0x80
    uint32_t _StateElevatorClose; // 0x84
    uint32_t _StateJa; // 0x88
    uint32_t _StateEn; // 0x8c
    uint32_t _StateFr; // 0x90
    uint32_t _StateIt; // 0x94
    uint32_t _StateDe; // 0x98
    uint32_t _StateSp; // 0x9c
    uint32_t _StateZhCn; // 0xa0
    uint32_t _StateMainModeTitle; // 0xa4
    uint32_t _StateMainModeMainMenu; // 0xa8
    uint32_t _StateMainModeInGame; // 0xac
    uint32_t _StateMainModeGameOver; // 0xb0
    uint32_t _RtpcVolumeMaster; // 0xb4
    uint32_t _RtpcVolumeVoice; // 0xb8
    uint32_t _RtpcVolumeBgm; // 0xbc
    uint32_t _RtpcVolumeSfx; // 0xc0
    uint32_t _RtpcVolumeUi; // 0xc4
    uint32_t _RtpcVolumeHit; // 0xc8
    uint32_t _RtpcSpeakerType; // 0xcc
    uint32_t _RtpcControllerSpeaker; // 0xd0
    uint32_t _Rtpc3dAudio; // 0xd4
    uint32_t _RtpcDummyConv; // 0xd8
    uint32_t _RtpcRegion; // 0xdc
    uint32_t _RtpcJackStateGlobal; // 0xe0
    uint32_t _RtpcHeadphoneConnected; // 0xe4
    uint32_t _DeviceSystem; // 0xe8
    uint32_t _DeviceSystemPS4; // 0xec
    uint32_t _MasteringSuitePresetTV1; // 0xf0
    uint32_t _MasteringSuitePresetTV2; // 0xf4
    uint32_t _MasteringSuitePresetHeadphones; // 0xf8
    uint32_t _MasteringSuitePresetHomeCinema; // 0xfc
    via::vec3 _InvalidLisPos; // 0x100
    char pad_11c[0x4];
    chainsaw::SoundSuperiorManager* _SuperiorManager_k__BackingField; // 0x120
    chainsaw::SoundConvManager* _ConvManager_k__BackingField; // 0x128
    chainsaw::SoundDistanceInfoManager* _DistanceManager_k__BackingField; // 0x130
    via::Prefab__* _GlobalContainerPrefabs_k__BackingField; // 0x138
    via::Prefab* _ConvContainerPrefab_k__BackingField; // 0x140
    int32_t _Language; // 0x148
    int32_t __Region_k__BackingField; // 0x14c
    int32_t __ExtraRegion_k__BackingField; // 0x150
    int32_t _CampaignID; // 0x154
    bool _Cleared; // 0x158
    char pad_159[0x3];
    int32_t _Difficulty; // 0x15c
    uint32_t _MainModeState; // 0x160
    int32_t _Chapter; // 0x164
    int32_t _CurrentGui; // 0x168
    char pad_16c[0x4];
    System::Collections::Generic::List_1_chainsaw::GuiType_* _GuiStack_k__BackingField; // 0x170
    bool _IsInGameMenu; // 0x178
    char pad_179[0x3];
    uint32_t _BgmState; // 0x17c
    bool _IsTypewriter; // 0x180
    bool _IsWeaponUpgrade; // 0x181
    char pad_182[0x2];
    int32_t _ShootingState; // 0x184
    bool _ElevatorDoorClosed; // 0x188
    char pad_189[0x3];
    int32_t _PlayingCutSceneID_k__BackingField; // 0x18c
    int32_t _PlayingMovieID_k__BackingField; // 0x190
    int32_t _CameraType; // 0x194
    bool _RegisteredCameraDelegate; // 0x198
    bool _Mute; // 0x199
    bool _PausingGame_k__BackingField; // 0x19a
    bool _QuitGame_k__BackingField; // 0x19b
    bool _PlayingJackSequence; // 0x19c
    char pad_19d[0x3];
    System::Collections::Generic::Dictionary_2_System::UInt32_System::UInt32_* _MaterialSwitchDict_k__BackingField; // 0x1a0
    System::Collections::Generic::Dictionary_2_System::UInt32_System::UInt32_* _SwitchMaterialDict_k__BackingField; // 0x1a8
    System::Collections::Generic::Dictionary_2_System::UInt32_System::UInt32_* _RainMaterialDict_k__BackingField; // 0x1b0
    chainsaw::SoundHitSwitchListData* _HitSwitchListData_k__BackingField; // 0x1b8
    via::physics::CollisionFilterResourceHolder* _FootContactCollisionFilter_k__BackingField; // 0x1c0
    soundlib::SoundStateApp_1_chainsaw::GuiType_* _StateGuiType_k__BackingField; // 0x1c8
    soundlib::SoundStateApp_1_chainsaw::GuiType_* _StateGuiBgm_k__BackingField; // 0x1d0
    soundlib::SoundStateApp_1_chainsaw::ChapterID_* _StateChapterID_k__BackingField; // 0x1d8
    soundlib::SoundStateApp_1_chainsaw::CameraDefine::CameraControlType_* _StateCameraType_k__BackingField; // 0x1e0
    System::Collections::Generic::HashSet_1_System::UInt32_* _IgnoreSaveBgmSpaces_k__BackingField; // 0x1e8
    int32_t _DefaultSpeakerAngleLRTV_k__BackingField; // 0x1f0
    int32_t _DefaultSpeakerAngleLsRsTV_k__BackingField; // 0x1f4
    int32_t _DefaultSpeakerAngleLbRbTV_k__BackingField; // 0x1f8
    int32_t _DefaultSpeakerAngleLRHeadphone_k__BackingField; // 0x1fc
    int32_t _DefaultSpeakerAngleLsRsHeadphone_k__BackingField; // 0x200
    int32_t _DefaultSpeakerAngleLbRbHeadphone_k__BackingField; // 0x204
    int32_t _DefaultSpeakerAngleLRHomeCinema_k__BackingField; // 0x208
    int32_t _DefaultSpeakerAngleLsRsHomeCinema_k__BackingField; // 0x20c
    int32_t _DefaultSpeakerAngleLbRbHomeCinema_k__BackingField; // 0x210
    char pad_214[0x4];
    System::Int32__* _Volumes_k__BackingField; // 0x218
    int32_t _ListeningMode; // 0x220
    float _SpeakerAngleLR; // 0x224
    float _SpeakerAngleLsRs; // 0x228
    float _SpeakerAngleLbRb; // 0x22c
    int32_t _ControllerSpeaker; // 0x230
    bool _HeadphoneConnected; // 0x234
    bool _HeadphoneConnectedChanged; // 0x235
    bool _ClassicMode; // 0x236
    char pad_237[0x1];
    uint32_t _MainAudioDevice_k__BackingField; // 0x238
    bool _EnableObjectBased; // 0x23c
    char pad_23d[0x3];
    System::Collections::Generic::Dictionary_2_System::Type_chainsaw::SoundContainerApp_* _GlobalContainerDict; // 0x240
    bool _IsPS4; // 0x248
    char pad_249[0x7];
    System::Collections::Generic::Dictionary_2_System::UInt32_via::Prefab_* _AdditionalPrefabDict; // 0x250
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Int32_* _AdditionalRegisteredCntDict; // 0x258
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Int32_* _AdditionalLoadedCntDict; // 0x260
    char pad_268[0x8];
}; // Size: 0x270
#pragma pack(pop)
