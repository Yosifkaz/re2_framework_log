#pragma once
#include "..\ChainsawGuiCloseParamBase.hpp"
#include "..\ChainsawGuiBehaviorBase.hpp"
#include "..\..\System\Enum.hpp"
#include "..\ChainsawGuiOpenParamBase.hpp"
class via::gui::Panel;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::gui::ShootingGalleryHudComboGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        float _GaugeValue; // 0x10
        float _GaugeValueMax; // 0x14
        float _AddValue; // 0x18
        float _ComboMagnification; // 0x1c
    }; // Size: 0x20

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::gui::ShootingGalleryHudComboGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    via::gui::Panel* _ComboPanel; // 0x1f8
    via::gui::Text* _ComboText; // 0x200
    via::gui::Panel* _GaugePanel; // 0x208
    via::gui::Panel* _NormalGaugePanel; // 0x210
    via::gui::Panel* _AddGaugePanel; // 0x218
    float _CurrentValue; // 0x220
    float _OldValue; // 0x224
    float _AnimationFrame; // 0x228
    float _WaitFrame; // 0x22c
    float _CurrentAnimeTime; // 0x230
    bool _IsPlayAnimation; // 0x234
    char pad_235[0x3];
    float _BlinkAnimationTime; // 0x238
    char pad_23c[0x4];
}; // Size: 0x240
#pragma pack(pop)
