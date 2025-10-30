#pragma once
#include "gui\AppGuiObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::VitalMemoryGui;
class via::gui::Panel;
class chainsaw::VitalMaxGui;
class chainsaw::VitalGaugeGui;
class chainsaw::VitalDamageFlareGui;
class chainsaw::VitalAmountGui;
#pragma pack(push, 1)
class chainsaw::VitalConditionGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class ConditionPanelState__ {
    }; // Size: 0x0

    class ConditionPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _PrevVital_k__BackingField; // 0x10
    int32_t _CurrVital_k__BackingField; // 0x14
    int32_t _PrevState_k__BackingField; // 0x18
    int32_t _CurrState_k__BackingField; // 0x1c
    float _CurrGradationFrame_k__BackingField; // 0x20
    float _CurrGradationGaugeFrameDiff_k__BackingField; // 0x24
    float _CurrMemoryMaxFrame_k__BackingField; // 0x28
    float _CurrMemoryFrameDiff_k__BackingField; // 0x2c
    float _CurrVirtualMemoryFrame_k__BackingField; // 0x30
    float _CurrMaxFrame_k__BackingField; // 0x34
    float _CurrFrameDiff_k__BackingField; // 0x38
    int32_t _PrevMaxHp_k__BackingField; // 0x3c
    int32_t _CurrMaxHp_k__BackingField; // 0x40
    char pad_44[0x4];
    via::gui::Panel* _RootPanel; // 0x48
    chainsaw::VitalGaugeGui* _VitalGaugeGui; // 0x50
    chainsaw::VitalMaxGui* _VitalMaxGui; // 0x58
    chainsaw::VitalDamageFlareGui* _DamageFlareGui; // 0x60
    chainsaw::VitalAmountGui* _AmountGui; // 0x68
    via::gui::Panel* _MemoryPanel; // 0x70
    chainsaw::VitalMemoryGui* _DupMemoryGui; // 0x78
    via::gui::Panel* _MaxPanel; // 0x80
    bool _IsFirstShow; // 0x88
    char pad_89[0x7];
}; // Size: 0x90
#pragma pack(pop)
