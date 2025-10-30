#pragma once
#include ".\DangerHudBaseGuiBehavior.hpp"
#include "..\System\Enum.hpp"
class chainsaw::posteffect::PostEffectController;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::DangerEffectGuiBehavior : public chainsaw::DangerHudBaseGuiBehavior {
public:
    class OpenParam : public chainsaw::DangerHudBaseGuiBehavior::OpenBaseParam {
    public:
        bool EnableDamageEffect; // 0x14
        bool DeathDirection; // 0x15
    }; // Size: 0x16

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x208
    bool __EnableDamageEffect_k__BackingField; // 0x20c
    char pad_20d[0x3];
    chainsaw::DangerEffectGuiBehavior::OpenParam* _OpenParam; // 0x210
    via::gui::Panel* _DamagePanel; // 0x218
    chainsaw::posteffect::PostEffectController* postEffectController; // 0x220
    bool IsFirstOpen; // 0x228
    char pad_229[0x7];
}; // Size: 0x230
#pragma pack(pop)
