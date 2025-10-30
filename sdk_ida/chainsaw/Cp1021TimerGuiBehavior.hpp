#pragma once
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
#include ".\Cp1021GuiBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
#include ".\Cp1021GuiOpenParam.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class System::Func_1_chainsaw::MercenariesDefine::AlertType_;
class System::Func_1_System::Single_;
class via::gui::Panel;
class via::gui::MaterialText;
#pragma pack(push, 1)
class chainsaw::Cp1021TimerGuiBehavior : public chainsaw::Cp1021GuiBehaviorBase {
public:
    class OpenParam : public chainsaw::Cp1021GuiOpenParam {
    public:
        System::Func_1_System::Single_* getRemainTime; // 0x10
        System::Func_1_chainsaw::MercenariesDefine::AlertType_* getAlertType; // 0x18
    }; // Size: 0x20

    class TextPanel : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* _Root; // 0x10
        via::gui::MaterialText* _Text; // 0x18
    }; // Size: 0x20

    class AddParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        float addTime; // 0x10
    }; // Size: 0x14

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class StopParam : public chainsaw::ChainsawGuiOpenParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class MainPlayState__ {
    }; // Size: 0x0

    class EffPlayState__ {
    }; // Size: 0x0

    class NumPlayState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MainPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EffPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NumPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_1e9[0x3];
    int32_t _CurrStep_k__BackingField; // 0x1ec
    bool _IsBlink_k__BackingField; // 0x1f0
    bool _IsRequestStopSE_k__BackingField; // 0x1f1
    char pad_1f2[0x2];
    int32_t _SEAlertType_k__BackingField; // 0x1f4
    bool _SECall10Under_k__BackingField; // 0x1f8
    char pad_1f9[0x3];
    float _BlinkTime; // 0x1fc
    chainsaw::Cp1021TimerGuiBehavior::OpenParam* _OpenParam; // 0x200
    via::gui::Panel* _Main; // 0x208
    via::gui::Panel* _PanelTimerIcon; // 0x210
    chainsaw::Cp1021TimerGuiBehavior::TextPanel* _PanelAdd; // 0x218
    chainsaw::Cp1021TimerGuiBehavior::TextPanel* _PanelTimer; // 0x220
    float _Time; // 0x228
    float _AddTime; // 0x22c
}; // Size: 0x230
#pragma pack(pop)
