#pragma once
#include ".\HudShaderBaseGuiBehavior.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class chainsaw::VitalConditionGui;
#pragma pack(push, 1)
class chainsaw::VitalGuiBehavior : public chainsaw::HudShaderBaseGuiBehavior {
public:
    class BlinkParam : public chainsaw::ChainsawGuiOpenParamBase {
    }; // Size: 0x10

    class HealPreviewParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        bool IsOpen; // 0x10
        char pad_11[0x3];
        int32_t CurrMaxHitPoint; // 0x14
        int32_t CurrHitPoint; // 0x18
        int32_t HealValue; // 0x1c
        int32_t HpUpValue; // 0x20
    }; // Size: 0x24

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t Vital; // 0x10
        int32_t PrevMaxHitPoint; // 0x14
        int32_t CurrMaxHitPoint; // 0x18
        int32_t CurrHitPoint; // 0x1c
        int32_t CautionHitPointMin; // 0x20
        float DispTime; // 0x24
    }; // Size: 0x28

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1f0
    float _RemainingDisplayTime_k__BackingField; // 0x1f4
    chainsaw::VitalGuiBehavior::OpenParam* _OpenParam; // 0x1f8
    chainsaw::VitalConditionGui* _VitalConditionGuiCol; // 0x200
    chainsaw::VitalConditionGui* _VitalConditionGuiOrg; // 0x208
}; // Size: 0x210
#pragma pack(pop)
