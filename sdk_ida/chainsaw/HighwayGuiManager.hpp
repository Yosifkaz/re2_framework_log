#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::RaderChartGuiManager;
class System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_chainsaw::ChapterMiscSetting_;
class chainsaw::ItemSearchController;
class System::Collections::Generic::Dictionary_2_chainsaw::GuiSceneFolderKind_System::Collections::Generic::Linke13387929180353329137;
class FlagChecker;
class chainsaw::DamageHudMediator;
class chainsaw::GuiParamManager;
class chainsaw::GuiParamMediator;
class chainsaw::GuiColorPresetManager;
class chainsaw::ScreenEffectGuiBehavior;
class chainsaw::GuiDrawController;
class chainsaw::NewMarkGuiManager;
class chainsaw::InGameMenuOccupiedModule;
class chainsaw::SaveLoadMenuGuiManager;
class chainsaw::ArabicGuiManager;
class chainsaw::ItemWindowGuiControlBehavior;
class chainsaw::gui::AppAugustModule;
class chainsaw::GamerTagDisplayModule;
class chainsaw::ChapterStartGuiManager;
class chainsaw::GeneralGuideGuiMediator;
class chainsaw::GeneralErrorDialogGuiMediator;
class System::Collections::Generic::Dictionary_2_chainsaw::GuiType_chainsaw::GuiInputSetting_;
class System::Collections::Generic::List_1_via::GameObject_;
class System::Collections::Generic::Dictionary_2_chainsaw::GuiPrefabRegisterType_chainsaw::GuiPrefabController_14695981039346656037;
class chainsaw::StoryMenuContentUserdata;
class System::Collections::Generic::Dictionary_2_chainsaw::GuiType_chainsaw::GuiSegmentOrder_;
class System::Collections::Generic::Queue_1_chainsaw::HighwayGuiManager::Request_;
class chainsaw::PartnerNPCGuiControlBehavior;
class share::MutexObject;
class chainsaw::RichTutorialWindowGuiControlBehavior;
class chainsaw::PlayerGuiObserver;
class chainsaw::BrightnessSettingFlowController;
class chainsaw::ChapterStartGuiController;
class chainsaw::DetailSearchModelController;
class chainsaw::SaveLoadErrorFlowController;
class System::Collections::Generic::List_1_chainsaw::GuiType_;
class chainsaw::GuiColorTypeDefinitionUserdata;
class System::Action_2_chainsaw::CharacterKindID_chainsaw::GuiPostEffectTiming_;
class chainsaw::GameOverGuiSettingUserdata;
class chainsaw::SaveLoadMenuGuiSettingUserdata;
#pragma pack(push, 1)
class chainsaw::HighwayGuiManager : public AppSingletonBase {
public:
    class Request : public chainsaw::AppObjectBase {
    public:
        int32_t _RequestType_k__BackingField; // 0x10
    }; // Size: 0x14

    class Request__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass223_0 {
    public:
        char pad_0[0x10];
        int32_t guiType; // 0x10
    }; // Size: 0x14

    class Phase__ {
    }; // Size: 0x0

    class RequestType__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RequestType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GuiParamMediator* _ParamMediator_k__BackingField; // 0x10
    chainsaw::ScreenEffectGuiBehavior* _ScreenEffectGuiBehavior_k__BackingField; // 0x18
    chainsaw::ItemSearchController* _ItemSearchController_k__BackingField; // 0x20
    chainsaw::DamageHudMediator* _DamageGudMediator_k__BackingField; // 0x28
    int32_t _CurrPhase_k__BackingField; // 0x30
    char pad_34[0x4];
    chainsaw::GuiDrawController* _DrawController_k__BackingField; // 0x38
    bool IsRollingStoneEventStart; // 0x40
    char pad_41[0x7];
    chainsaw::GuiParamManager* _GuiParamManager_k__BackingField; // 0x48
    chainsaw::RaderChartGuiManager* _RaderChartGuiManager_k__BackingField; // 0x50
    chainsaw::NewMarkGuiManager* _NewMarkGuiManager_k__BackingField; // 0x58
    chainsaw::GuiColorPresetManager* _GuiColorPresetManager_k__BackingField; // 0x60
    chainsaw::SaveLoadMenuGuiManager* _SaveLoadMenuGuiManager_k__BackingField; // 0x68
    chainsaw::ArabicGuiManager* _ArabicGuiManager_k__BackingField; // 0x70
    chainsaw::gui::AppAugustModule* _AppAugustModule_k__BackingField; // 0x78
    chainsaw::GamerTagDisplayModule* _GamerTagDisplayModule_k__BackingField; // 0x80
    chainsaw::InGameMenuOccupiedModule* _InGameMenuOccupiedModule_k__BackingField; // 0x88
    chainsaw::GeneralGuideGuiMediator* _GuideGuiMediator_k__BackingField; // 0x90
    chainsaw::GeneralErrorDialogGuiMediator* _ErrorDialogGuiMediator_k__BackingField; // 0x98
    float _DeltaTimeMin_k__BackingField; // 0xa0
    char pad_a4[0x4];
    System::Collections::Generic::List_1_via::GameObject_* _StartupGuiObjectList; // 0xa8
    System::Collections::Generic::Dictionary_2_chainsaw::GuiPrefabRegisterType_chainsaw::GuiPrefabController_14695981039346656037* _GuiPrefabControllerTable; // 0xb0
    System::Collections::Generic::Queue_1_chainsaw::HighwayGuiManager::Request_* _RequestQueue; // 0xb8
    chainsaw::HighwayGuiManager::Request* _CurrRequest; // 0xc0
    int32_t _RequestCounter; // 0xc8
    int32_t _InstantiateCounter; // 0xcc
    bool _hasFixInGameStateExit_k__BackingField; // 0xd0
    char pad_d1[0x7];
    System::Collections::Generic::Dictionary_2_chainsaw::GuiSceneFolderKind_System::Collections::Generic::Linke13387929180353329137* FolderToGuiMapper; // 0xd8
    chainsaw::ItemWindowGuiControlBehavior* _CsItemWindowGuiControlBehavior; // 0xe0
    chainsaw::RichTutorialWindowGuiControlBehavior* _RichTutorialWindowGuiControlBehavior; // 0xe8
    chainsaw::PlayerGuiObserver* _PlayerGuiObserver; // 0xf0
    chainsaw::BrightnessSettingFlowController* _BrightnessFlowController; // 0xf8
    share::MutexObject* _BrightnessFlowControllerLockObj; // 0x100
    chainsaw::PartnerNPCGuiControlBehavior* _PartnerNPCGuiControlBehaviorHolder_k__BackingField; // 0x108
    chainsaw::ChapterStartGuiController* _ChapterStartController_k__BackingField; // 0x110
    chainsaw::DetailSearchModelController* _DetailSearchController_k__BackingField; // 0x118
    chainsaw::SaveLoadErrorFlowController* _SaveLoadErrorFlow_k__BackingField; // 0x120
    chainsaw::ChapterStartGuiManager* _chapterStartGuiManager_k__BackingField; // 0x128
    System::Collections::Generic::Dictionary_2_chainsaw::GuiType_chainsaw::GuiSegmentOrder_* _GuiSegmentOrderTable; // 0x130
    System::Collections::Generic::Dictionary_2_chainsaw::GuiType_chainsaw::GuiInputSetting_* _GuiInputSettingTable; // 0x138
    System::Collections::Generic::List_1_chainsaw::GuiType_* _GuiSafeAreaApplyList; // 0x140
    chainsaw::GuiColorTypeDefinitionUserdata* _GuiColorTypeDefinitionUserdata; // 0x148
    System::Action_2_chainsaw::CharacterKindID_chainsaw::GuiPostEffectTiming_* OnNotifyGuiPostEffectTiming; // 0x150
    chainsaw::SaveLoadMenuGuiSettingUserdata* _SaveLoadMenuGuiSetting_k__BackingField; // 0x158
    chainsaw::GameOverGuiSettingUserdata* _GameOverGuiSettingUserdata_k__BackingField; // 0x160
    chainsaw::StoryMenuContentUserdata* _StoryMenuContentUserdata_k__BackingField; // 0x168
    System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_chainsaw::ChapterMiscSetting_* _ChapterMisc_k__BackingField; // 0x170
    chainsaw::ScenarioFlagManager::FlagChecker* _DelragoStartFlagChecker; // 0x178
    chainsaw::ScenarioFlagManager::FlagChecker* _DelragoEndFlagChecker; // 0x180
    chainsaw::ScenarioFlagManager::FlagChecker* _KrauzerKnifeBattleStartFlagChecker; // 0x188
    chainsaw::ScenarioFlagManager::FlagChecker* _KrauzerKnifeBattleEndFlagChecker; // 0x190
}; // Size: 0x198
#pragma pack(pop)
