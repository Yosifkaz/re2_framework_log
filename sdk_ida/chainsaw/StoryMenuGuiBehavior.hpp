#pragma once
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class System::Action;
class System::Action_1_chainsaw::StoryMenuActionType_;
class chainsaw::StoryMenuGuiBehavior;
class chainsaw::StoryMenuContentsSet;
class via::gui::ScrollList;
class System::Collections::Generic::Queue_1_chainsaw::StoryMenuGuiBehavior::DialogTaskEnum_;
#pragma pack(push, 1)
class chainsaw::StoryMenuGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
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
    }; // Size: 0x28

    class __c__DisplayClass23_0 {
    public:
        char pad_0[0x10];
        chainsaw::StoryMenuGuiBehavior* __4__this; // 0x10
        int32_t SelectedAction; // 0x18
    }; // Size: 0x1c

    class Step__ {
    }; // Size: 0x0

    class DialogTaskFlow__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DialogTaskFlow : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DialogTaskEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    int32_t _CurrAutoSaveSlotIndex_k__BackingField; // 0x1ec
    chainsaw::StoryMenuGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    chainsaw::StoryMenuGuiBehavior::CloseParam* _CloseParam; // 0x1f8
    System::Action* CallbackOnClosed; // 0x200
    via::gui::ScrollList* ModeSelectList; // 0x208
    chainsaw::StoryMenuContentsSet* CurrentModeMenuSet; // 0x210
    bool IsEnableInputStoryMenu; // 0x218
    char pad_219[0x3];
    int32_t DialogFlow; // 0x21c
    System::Collections::Generic::Queue_1_chainsaw::StoryMenuGuiBehavior::DialogTaskEnum_* DialogQueue; // 0x220
}; // Size: 0x228
#pragma pack(pop)
