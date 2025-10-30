#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::HoneyCombPuzzleUserdata : public chainsaw::AppUserdataBase {
public:
    class Panel : public chainsaw::AppObjectBase {
    public:
        int32_t _StartColorIndex; // 0x10
        int32_t _CollectColorIndex; // 0x14
    }; // Size: 0x18

    class Panel__ {
    }; // Size: 0x0

    class PanelSwitch : public chainsaw::AppObjectBase {
    public:
        bool _IsRight; // 0x10
    }; // Size: 0x11

    class PanelSwitch__ {
    }; // Size: 0x0

    chainsaw::HoneyCombPuzzleUserdata::Panel__* _Panels; // 0x20
    chainsaw::HoneyCombPuzzleUserdata::PanelSwitch__* _PanelSwitches; // 0x28
}; // Size: 0x30
#pragma pack(pop)
