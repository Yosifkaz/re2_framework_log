#pragma once
#include ".\GuiCloseParamBase.hpp"
#include ".\GuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Item__;
class System::Action;
class System::Action_2_chainsaw::option::PCGraphicsPresetType_System::Boolean_;
class via::gui::ScrollList;
#pragma pack(push, 1)
class chainsaw::OptionGraphicsPresetGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::GuiCloseParamBase {
    public:
        System::Action* CallbackOnClosed; // 0x10
    }; // Size: 0x18

    class OpenParam : public chainsaw::GuiOpenParamBase {
    public:
        int32_t InitIndex; // 0x10
        char pad_14[0x4];
        System::Action_2_chainsaw::option::PCGraphicsPresetType_System::Boolean_* CallbackOnClosed; // 0x18
    }; // Size: 0x20

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::Item__* _Items_k__BackingField; // 0x1f0
    chainsaw::OptionGraphicsPresetGuiBehavior::OpenParam* _OpenParam; // 0x1f8
    chainsaw::OptionGraphicsPresetGuiBehavior::CloseParam* _CloseParam; // 0x200
    via::gui::ScrollList* MainList; // 0x208
    bool ReturnResult; // 0x210
    char pad_211[0x7];
}; // Size: 0x218
#pragma pack(pop)
