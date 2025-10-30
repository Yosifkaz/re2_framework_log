#pragma once
#include "..\System\Enum.hpp"
#include ".\HudShaderBaseGuiBehavior.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class chainsaw::ArmorGaugeGuiParamHolder;
class chainsaw::gui::ArmorGaugeRootGui;
#pragma pack(push, 1)
class chainsaw::ArmorGaugeGuiBehavior : public chainsaw::HudShaderBaseGuiBehavior {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        float DispTime; // 0x10
        float DurabilityProportion; // 0x14
    }; // Size: 0x18

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1f0
    float _RemainingDisplayTimeSec_k__BackingField; // 0x1f4
    float _PrevTargetDurabilityProportion_k__BackingField; // 0x1f8
    float _CurrTargetDurabilityProportion_k__BackingField; // 0x1fc
    chainsaw::ArmorGaugeGuiBehavior::OpenParam* _OpenParam; // 0x200
    chainsaw::ArmorGaugeGuiParamHolder* _ParamHolder; // 0x208
    chainsaw::gui::ArmorGaugeRootGui* _ArmorGaugeRootGui_Col; // 0x210
    chainsaw::gui::ArmorGaugeRootGui* _ArmorGaugeRootGui_Org; // 0x218
}; // Size: 0x220
#pragma pack(pop)
