#pragma once
#include "..\ChainsawGuiBehaviorBase.hpp"
#include "..\ChainsawGuiCloseParamBase.hpp"
#include "..\ChainsawGuiOpenParamBase.hpp"
#include "..\..\System\Enum.hpp"
class via::gui::Panel;
class via::gui::Text;
class System::String;
#pragma pack(push, 1)
class chainsaw::gui::ShootingGalleryHudTimerGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        float _Time; // 0x10
        float _AddTime; // 0x14
    }; // Size: 0x18

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* STATE_INCREASE; // 0x1e8
    System::String* STATE_DECREASE; // 0x1f0
    System::String* STATE_DEFAULT; // 0x1f8
    System::String* STATE_BLINK; // 0x200
    int32_t _CurrStep_k__BackingField; // 0x208
    char pad_20c[0x4];
    chainsaw::gui::ShootingGalleryHudTimerGuiBehavior::OpenParam* _OpenParam; // 0x210
    via::gui::Panel* _TimerPanel; // 0x218
    via::gui::Text* _TimerText; // 0x220
    via::gui::Panel* _EffectTimerPanel; // 0x228
    via::gui::Text* _IncreaseTimerText; // 0x230
    via::gui::Text* _DecreaseTimerText; // 0x238
    float _BlinkAnimationTime; // 0x240
    char pad_244[0x4];
}; // Size: 0x248
#pragma pack(pop)
