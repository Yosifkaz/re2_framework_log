#pragma once
#include "..\System\Guid.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\GuiCloseParamBase.hpp"
class System::Func_1_System::Boolean_;
class System::Action;
class System::Action_1_chainsaw::DialogDecidedResult_;
class System::Collections::Generic::IEnumerable_1_System::String_;
class chainsaw::DialogDecidedResult__;
class System::String;
class via::gui::Text;
class via::gui::ScrollList;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::GeneralDialogNoticeGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t LayoutType; // 0x10
        int32_t IconType; // 0x14
        System::Action_1_chainsaw::DialogDecidedResult_* CallbackOnDecided; // 0x18
        System::Action* CallbackOnCanceled; // 0x20
        System::Action* CallbackOnClosed; // 0x28
        System::Collections::Generic::IEnumerable_1_System::String_* Messages; // 0x30
        System::Func_1_System::Boolean_* DialogEndCondition; // 0x38
        System::Func_1_System::Boolean_* IsEnableInput; // 0x40
        int32_t DefaultCursor; // 0x48
        char pad_4c[0x4];
        chainsaw::DialogDecidedResult__* NotDecideCloseCursor; // 0x50
        int32_t Size; // 0x58
        char pad_5c[0x4];
        System::Action* CallbackOnOverwrite; // 0x60
    }; // Size: 0x68

    class CloseParam : public chainsaw::GuiCloseParamBase {
    }; // Size: 0x10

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
    chainsaw::GeneralDialogNoticeGuiBehavior::OpenParam* _OpenParam; // 0x208
    via::gui::Panel* _NormalPanel; // 0x210
    via::gui::ScrollList* _ScrollList; // 0x218
    via::gui::Text* _DialogText; // 0x220
    via::gui::Text* _DetailText; // 0x228
    System::Guid _Mes81_Dialog; // 0x230
    char pad_250[0x10];
}; // Size: 0x260
#pragma pack(pop)
