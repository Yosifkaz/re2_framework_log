#pragma once
#include ".\DangerHudBaseGuiBehavior.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
class System::String;
#pragma pack(push, 1)
class chainsaw::DamageHudGuiBehavior : public chainsaw::DangerHudBaseGuiBehavior {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* ATTACK_STATE; // 0x208
    int32_t _CurrStep_k__BackingField; // 0x210
    char pad_214[0x4];
    chainsaw::DamageHudGuiBehavior::OpenParam* _OpenParam; // 0x218
    via::gui::Panel* _DangerPanel; // 0x220
}; // Size: 0x228
#pragma pack(pop)
