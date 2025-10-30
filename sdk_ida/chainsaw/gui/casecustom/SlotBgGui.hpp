#pragma once
#include "..\CaseCustomGuiObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::gui::casecustom::SlotBgGui : public chainsaw::gui::CaseCustomGuiObjectBase {
public:
    class BgState__ {
    }; // Size: 0x0

    class BgState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
    int32_t _ReserveState; // 0x18
    char pad_1c[0x4];
    via::gui::Panel* _ColorPanel; // 0x20
}; // Size: 0x28
#pragma pack(pop)
