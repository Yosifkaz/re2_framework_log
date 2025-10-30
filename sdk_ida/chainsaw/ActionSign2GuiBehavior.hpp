#pragma once
#include ".\HudShaderBaseGuiBehavior.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Text;
class System::String;
class via::gui::Panel;
class chainsaw::KnifeHudGuiBehavior;
#pragma pack(push, 1)
class chainsaw::ActionSign2GuiBehavior : public chainsaw::HudShaderBaseGuiBehavior {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t OpenState; // 0x10
        float _RemainingTimeSec_k__BackingField; // 0x14
        bool _CaptureInput_k__BackingField; // 0x18
        bool _IsJustTiming_k__BackingField; // 0x19
        bool _CloseRequest_k__BackingField; // 0x1a
        char pad_1b[0x1];
    }; // Size: 0x1c

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* CONDITION_PANEL_SUCCESS; // 0x1f0
    System::String* CONDITION_PANEL_SUCCESS_START; // 0x1f8
    System::String* CONDITION_PANEL_JUST_SPAN; // 0x200
    System::String* CONDITION_PANEL_JUST_SUCCESS_INPUT; // 0x208
    int32_t _CurrStep_k__BackingField; // 0x210
    int32_t _CurrSignState_k__BackingField; // 0x214
    float _RemainingTimeSec_k__BackingField; // 0x218
    char pad_21c[0x4];
    chainsaw::ActionSign2GuiBehavior::OpenParam* _OpenParam; // 0x220
    via::gui::Panel* _OrgPanel; // 0x228
    via::gui::Panel* _ActionSignPanel; // 0x230
    via::gui::Panel* _ActionSignPanel_Color; // 0x238
    via::gui::Panel* _ConditionPanel; // 0x240
    via::gui::Panel* _ConditionPanel_Color; // 0x248
    via::gui::Text* _BtnText; // 0x250
    via::gui::Text* _BtnText_Color; // 0x258
    via::gui::Text* _GuideText; // 0x260
    via::gui::Text* _GuideText_Color; // 0x268
    chainsaw::KnifeHudGuiBehavior* KnifeGui; // 0x270
}; // Size: 0x278
#pragma pack(pop)
