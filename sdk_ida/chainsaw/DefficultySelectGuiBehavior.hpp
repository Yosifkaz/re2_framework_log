#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class System::Action_1_chainsaw::CampaignManager::Difficulty_;
class via::gui::MaterialText;
class chainsaw::DefficultySelectGuiBehavior;
class System::Action;
class via::gui::ScrollList;
#pragma pack(push, 1)
class chainsaw::DefficultySelectGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class MenuItem : public chainsaw::AppObjectBase {
    public:
        int32_t _Difficulty; // 0x10
        char pad_14[0x4];
        System::Guid _InfoText; // 0x18
        char pad_38[0x10];
    }; // Size: 0x48

    class MenuItem__ {
    }; // Size: 0x0

    class MenuContentsSet : public chainsaw::AppObjectBase {
    public:
        chainsaw::DefficultySelectGuiBehavior::MenuItem__* _MenuList; // 0x10
    }; // Size: 0x18

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action_1_chainsaw::CampaignManager::Difficulty_* OnDecided; // 0x10
        System::Action* OnCancel; // 0x18
    }; // Size: 0x20

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class __c__DisplayClass19_0 {
    public:
        char pad_0[0x10];
        chainsaw::DefficultySelectGuiBehavior* __4__this; // 0x10
        int32_t index; // 0x18
    }; // Size: 0x1c

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::DefficultySelectGuiBehavior::MenuContentsSet* _MenuSet; // 0x1e8
    int32_t _CurrStep_k__BackingField; // 0x1f0
    char pad_1f4[0x4];
    chainsaw::DefficultySelectGuiBehavior::OpenParam* _OpenParam; // 0x1f8
    System::Action* _CallbackOnClosed; // 0x200
    chainsaw::DefficultySelectGuiBehavior::MenuContentsSet* _CurrentMenuSet; // 0x208
    via::gui::ScrollList* _ModeSelectList; // 0x210
    via::gui::MaterialText* _InfoText; // 0x218
}; // Size: 0x220
#pragma pack(pop)
