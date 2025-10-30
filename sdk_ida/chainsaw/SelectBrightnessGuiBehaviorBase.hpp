#pragma once
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\via\Rect.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class System::Action;
class System::Boolean__;
class System::Single__;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::SelectBrightnessGuiBehaviorBase : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action* CallbackSelectedEnd; // 0x10
        System::Action* CallbackCanceledEnd; // 0x18
        System::Action* CallbackFadeInEnd; // 0x20
        bool IsNoBack; // 0x28
        char pad_29[0x7];
    }; // Size: 0x30

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Phase__ {
    }; // Size: 0x0

    class EndType__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EndType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float PlayFrameMax; // 0x1e8
    via::Rect BrightnessSettingRectPos; // 0x1ec
    char pad_20c[0x4];
    System::Boolean__* RepeatInfo; // 0x210
    System::Single__* RepeatCounter; // 0x218
    float RepeatMoveThreshold; // 0x220
    char pad_224[0x4];
    via::gui::Panel* PanelSlider; // 0x228
    via::gui::Panel* PanelGauge; // 0x230
    System::Action* CallbackSelectedEnd; // 0x238
    System::Action* CallbackCanceledEnd; // 0x240
    System::Action* CallbackFadeInEnd; // 0x248
    int32_t EndTypeValue; // 0x250
    char pad_254[0x4];
}; // Size: 0x258
#pragma pack(pop)
