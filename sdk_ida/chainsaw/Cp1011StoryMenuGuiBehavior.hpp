#pragma once
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
class System::Action;
class System::Action_1_chainsaw::StoryMenuActionType_;
class chainsaw::Cp1011StoryMenuGuiBehavior;
class chainsaw::StoryMenuContentUserdata;
class via::gui::ScrollList;
class chainsaw::Cp1011StoryMenuDialogSettingUserData;
class chainsaw::StoryMenuContentsSet;
class System::Collections::Generic::Queue_1_chainsaw::Cp1011StoryMenuGuiBehavior::DialogTaskEnum_;
#pragma pack(push, 1)
class chainsaw::Cp1011StoryMenuGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class DialogTaskEnum__ {
    }; // Size: 0x0

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t targetCampaign; // 0x10
        char pad_14[0x4];
        System::Action_1_chainsaw::StoryMenuActionType_* OnDecided; // 0x18
        System::Action* OnCancel; // 0x20
        int32_t TargetMenuType; // 0x28
        bool bFromSub; // 0x2c
        char pad_2d[0x3];
    }; // Size: 0x30

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass34_0 {
    public:
        char pad_0[0x10];
        chainsaw::Cp1011StoryMenuGuiBehavior* __4__this; // 0x10
        int32_t SelectedAction; // 0x18
    }; // Size: 0x1c

    class Step__ {
    }; // Size: 0x0

    class DialogTaskFlow__ {
    }; // Size: 0x0

    class MenuType__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MenuType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DialogTaskEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DialogTaskFlow : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    int32_t _CurrAutoSaveSlotIndex_k__BackingField; // 0x1ec
    int32_t _CurrMenuType_k__BackingField; // 0x1f0
    int32_t _LastMenuItem_k__BackingField; // 0x1f4
    chainsaw::StoryMenuContentUserdata* _MainMenuContentUserData; // 0x1f8
    chainsaw::Cp1011StoryMenuDialogSettingUserData* _DialogSettingsUserData; // 0x200
    chainsaw::Cp1011StoryMenuGuiBehavior::OpenParam* _OpenParam; // 0x208
    chainsaw::Cp1011StoryMenuGuiBehavior::CloseParam* _CloseParam; // 0x210
    System::Action* CallbackOnClosed; // 0x218
    via::gui::ScrollList* ModeSelectList; // 0x220
    chainsaw::StoryMenuContentsSet* CurrentModeMenuSet; // 0x228
    bool IsEnableInputStoryMenu; // 0x230
    char pad_231[0x3];
    int32_t DialogFlow; // 0x234
    System::Collections::Generic::Queue_1_chainsaw::Cp1011StoryMenuGuiBehavior::DialogTaskEnum_* DialogQueue; // 0x238
}; // Size: 0x240
#pragma pack(pop)
