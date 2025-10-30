#pragma once
#include "..\System\Enum.hpp"
#include ".\HudShaderBaseGuiBehavior.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::VehicleGuiBaseBehavior : public chainsaw::HudShaderBaseGuiBehavior {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t Type; // 0x10
        int32_t CurrentVital; // 0x14
        float MaxHP; // 0x18
        float CurrentHP; // 0x1c
        float CautionHitPointRate; // 0x20
        float DispTime; // 0x24
        bool isRideFirstFrame; // 0x28
        char pad_29[0x3];
    }; // Size: 0x2c

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1f0
    float _RemainingDisplayTime_k__BackingField; // 0x1f4
    bool SkipDisplayTime; // 0x1f8
    char pad_1f9[0x7];
    chainsaw::VehicleGuiBaseBehavior::OpenParam* _OpenParam; // 0x200
    bool _EnableDamageEffect; // 0x208
    char pad_209[0x7];
}; // Size: 0x210
#pragma pack(pop)
