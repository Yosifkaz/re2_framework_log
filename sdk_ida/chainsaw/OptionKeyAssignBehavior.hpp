#pragma once
#include ".\GuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\GuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
class System::Action;
class chainsaw::KeyBindData;
class via::gui::ScrollList;
class System::Collections::Generic::HashSet_1_via::hid::KeyboardKey_;
#pragma pack(push, 1)
class chainsaw::OptionKeyAssignBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::GuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::GuiOpenParamBase {
    public:
        int32_t OpenPlayerType; // 0x10
        char pad_14[0x4];
        System::Action* CallbackOnClosed; // 0x18
        System::Action* CallbackOnClosedWithSave; // 0x20
    }; // Size: 0x28

    class __c {
    }; // Size: 0x0

    class ListMode__ {
    }; // Size: 0x0

    class ListMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::OptionKeyAssignBehavior::OpenParam* _OpenParam; // 0x1e8
    chainsaw::OptionKeyAssignBehavior::CloseParam* _CloseParam; // 0x1f0
    uint32_t KeyBindListItemCount; // 0x1f8
    int32_t OpenPlayerType; // 0x1fc
    int32_t CursorCol; // 0x200
    int32_t LastCursorCol; // 0x204
    via::gui::ScrollList* MainSelector; // 0x208
    chainsaw::KeyBindData* _KeyBindData; // 0x210
    int32_t LastIndex; // 0x218
    int32_t ListModeValue; // 0x21c
    int32_t _KeyDefault; // 0x220
    bool IsInputModeExitFrame; // 0x224
    bool IsInputBindIllegalKey; // 0x225
    bool IsOpenBeforeError; // 0x226
    char pad_227[0x1];
    System::Collections::Generic::HashSet_1_via::hid::KeyboardKey_* BindableKeyList; // 0x228
    System::Collections::Generic::HashSet_1_via::hid::KeyboardKey_* UnbindableKeyList; // 0x230
}; // Size: 0x238
#pragma pack(pop)
