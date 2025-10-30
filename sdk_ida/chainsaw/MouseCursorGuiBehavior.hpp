#pragma once
#include "..\via\Point.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class via::gui::Panel;
class System::Collections::Generic::Dictionary_2_via::DisplayType_via::Size_;
#pragma pack(push, 1)
class chainsaw::MouseCursorGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::Dictionary_2_via::DisplayType_via::Size_* ScreenToPointerPosition; // 0x1e8
    int32_t _CurrStep_k__BackingField; // 0x1f0
    char pad_1f4[0x4];
    chainsaw::MouseCursorGuiBehavior::OpenParam* _OpenParam; // 0x1f8
    via::gui::Panel* PointerPanel; // 0x200
    bool IsInputableGui; // 0x208
    bool IsInputModeKeyboardMouse; // 0x209
    bool _isVisiblePointer; // 0x20a
    bool isOldApplicationActive; // 0x20b
    via::Point RecoveryCursorPosition; // 0x20c
}; // Size: 0x224
#pragma pack(pop)
