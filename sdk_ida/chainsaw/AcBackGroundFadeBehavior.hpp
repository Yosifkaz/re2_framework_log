#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
class via::gui::View;
#pragma pack(push, 1)
class chainsaw::AcBackGroundFadeBehavior : public chainsaw::AppBehaviorBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class RootState__ {
    }; // Size: 0x0

    class ModeState__ {
    }; // Size: 0x0

    class Mode__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Mode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ModeState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _Offset; // 0x50
    int32_t _CurrPhase_k__BackingField; // 0x54
    int32_t _CurrMode_k__BackingField; // 0x58
    float _Distance_k__BackingField; // 0x5c
    via::gui::View* _MainView; // 0x60
    via::gui::Panel* _RootPanel; // 0x68
    via::gui::Panel* _CapturePanel; // 0x70
}; // Size: 0x78
#pragma pack(pop)
