#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Size.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::gui::View;
class via::gui::Panel;
class via::gui::Rect;
#pragma pack(push, 1)
class chainsaw::FigureWindowBackGroundBehavior : public chainsaw::AppBehaviorBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class RootState__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x50
    float _Distance_k__BackingField; // 0x54
    via::gui::View* _MainView; // 0x58
    via::gui::Panel* _RootPanel; // 0x60
    via::gui::Rect* _BlackBoard; // 0x68
    via::Size _DefaultSize; // 0x70
    char pad_88[0x8];
    float _DefaultDistance; // 0x90
    float _HideDistance; // 0x94
    float _BlackBoardScale; // 0x98
    int32_t registerNum; // 0x9c
    float _Distance; // 0xa0
    char pad_a4[0xc];
}; // Size: 0xb0
#pragma pack(pop)
