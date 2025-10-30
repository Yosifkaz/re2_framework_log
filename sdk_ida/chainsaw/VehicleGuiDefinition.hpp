#pragma once
#include "gui\AppGuiObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::VitalGaugeGui;
class via::gui::Texture;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::VehicleGuiDefinition : public chainsaw::gui::AppGuiObjectBase {
public:
    class HUDType__ {
    }; // Size: 0x0

    class HUDType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _CurrTargetGaugeFrame_k__BackingField; // 0x10
    float _CurrGaugeFrameDiff_k__BackingField; // 0x14
    int32_t _CurrentVital; // 0x18
    char pad_1c[0x4];
    chainsaw::VitalGaugeGui* _VitalGaugeGui; // 0x20
    int32_t _CurrentHUDType; // 0x28
    char pad_2c[0x4];
    via::gui::Panel* _ControlPanel; // 0x30
    via::gui::Panel* _ConditionPanel; // 0x38
    via::gui::Texture* _Icon; // 0x40
    via::gui::Panel* _GradationPanel; // 0x48
    via::gui::Panel* _GaugeBackPanel; // 0x50
    via::gui::Panel* _BlinkOncePanel; // 0x58
    via::gui::Panel* _BlinkContinuePanel; // 0x60
}; // Size: 0x68
#pragma pack(pop)
