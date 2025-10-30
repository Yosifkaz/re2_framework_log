#pragma once
#include "..\AppObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::ItemGetPopupGuiBehavior;
#pragma pack(push, 1)
class chainsaw::gui::PopupGuiStateBase : public chainsaw::AppObjectBase {
public:
    class StatePhase__ {
    }; // Size: 0x0

    class StatePhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::ItemGetPopupGuiBehavior* _GuiBehavior_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)
