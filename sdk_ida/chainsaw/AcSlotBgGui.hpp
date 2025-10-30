#pragma once
#include "gui\AppGuiObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::AcSlotBgGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class RootState__ {
    }; // Size: 0x0

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ReservedState_k__BackingField; // 0x10
    char pad_14[0x4];
    via::gui::Panel* _RootPanel; // 0x18
}; // Size: 0x20
#pragma pack(pop)
