#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\GuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::IEnumerable_1_System::String_;
class System::Action_1_chainsaw::DialogDecidedResult_;
class System::Action;
class System::Func_1_System::Boolean_;
class chainsaw::DialogDecidedResult__;
class System::String;
class via::gui::ScrollList;
class via::gui::Panel;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::GeneralDialogGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::GuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t LayoutType; // 0x10
        int32_t IconType; // 0x14
        System::Action_1_chainsaw::DialogDecidedResult_* CallbackOnDecided; // 0x18
        System::Action* CallbackOnCanceled; // 0x20
        System::Action* CallbackOnClosed; // 0x28
        System::Collections::Generic::IEnumerable_1_System::String_* Messages; // 0x30
        System::Func_1_System::Boolean_* DialogEndCondition; // 0x38
        int32_t DefaultCursor; // 0x40
        char pad_44[0x4];
        chainsaw::DialogDecidedResult__* NotDecideCloseCursor; // 0x48
        int32_t Size; // 0x50
        char pad_54[0x4];
        System::Action* CallbackOnOverwrite; // 0x58
    }; // Size: 0x60

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    int32_t _CurrLayoutType_k__BackingField; // 0x1ec
    int32_t _CurrSelectedResult_k__BackingField; // 0x1f0
    char pad_1f4[0x4];
    System::String* _CurrDialog_k__BackingField; // 0x1f8
    int32_t _MessageNum_k__BackingField; // 0x200
    char pad_204[0x4];
    chainsaw::GeneralDialogGuiBehavior::OpenParam* _OpenParam; // 0x208
    chainsaw::GeneralDialogGuiBehavior::CloseParam* _CloseParam; // 0x210
    via::gui::Panel* _NormalPanel; // 0x218
    via::gui::Panel* _IconPanel; // 0x220
    via::gui::Panel* _TextPanel; // 0x228
    via::gui::Panel* _ButtonPanel; // 0x230
    via::gui::ScrollList* _ScrollList; // 0x238
    via::gui::Text* _DialogText; // 0x240
}; // Size: 0x248
#pragma pack(pop)
