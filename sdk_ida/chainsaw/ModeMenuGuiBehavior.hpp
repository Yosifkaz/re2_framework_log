#pragma once
#include "..\System\Guid.hpp"
#include ".\GuiOpenParamBase.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class System::Action_1_chainsaw::ModeMenuActionType_;
class via::gui::ScrollList;
class System::Action;
class chainsaw::ModeMenuGuiBehavior;
#pragma pack(push, 1)
class chainsaw::ModeMenuGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class MenuItem : public chainsaw::AppObjectBase {
    public:
        int32_t _ActionType; // 0x10
        char pad_14[0x4];
        System::Guid _ItemText; // 0x18
        char pad_38[0x10];
    }; // Size: 0x48

    class MenuItem__ {
    }; // Size: 0x0

    class MenuSet : public chainsaw::AppObjectBase {
    public:
        System::Guid _HeaderText; // 0x10
    }; // Size: 0x30

    class OpenParam : public chainsaw::GuiOpenParamBase {
    public:
        System::Action_1_chainsaw::ModeMenuActionType_* OnDecided; // 0x10
        System::Action* OnCancel; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass16_0 {
    public:
        char pad_0[0x10];
        chainsaw::ModeMenuGuiBehavior* __4__this; // 0x10
        int32_t SelectedAction; // 0x18
    }; // Size: 0x1c

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::ModeMenuGuiBehavior::MenuSet* _ModeMenuSet; // 0x1e8
    int32_t _CurrStep_k__BackingField; // 0x1f0
    char pad_1f4[0x4];
    chainsaw::ModeMenuGuiBehavior::OpenParam* _OpenParam; // 0x1f8
    System::Action* CallbackOnClosed; // 0x200
    via::gui::ScrollList* ModeSelectList; // 0x208
}; // Size: 0x210
#pragma pack(pop)
