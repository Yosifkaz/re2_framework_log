#pragma once
#include "..\System\Enum.hpp"
#include ".\Cp1021GuiBehaviorBase.hpp"
#include ".\Cp1021GuiOpenParam.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class System::Func_1_System::Single_;
class via::gui::Panel;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::TimeBonusRateGuiBehavior : public chainsaw::Cp1021GuiBehaviorBase {
public:
    class OpenParam : public chainsaw::Cp1021GuiOpenParam {
    public:
        System::Func_1_System::Single_* getBonusRate; // 0x10
        float MaxRate; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class MainPlayState__ {
    }; // Size: 0x0

    class BonusRatePlayState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BonusRatePlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MainPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_1e9[0x3];
    int32_t _CurrStep_k__BackingField; // 0x1ec
    int32_t _Routine_k__BackingField; // 0x1f0
    char pad_1f4[0x4];
    chainsaw::TimeBonusRateGuiBehavior::OpenParam* _OpenParam; // 0x1f8
    via::gui::Panel* _Main; // 0x200
    via::gui::Panel* _PanelBonusRateNum; // 0x208
    via::gui::Text* _TextBonusRateNum; // 0x210
    float _TimeBonusRate; // 0x218
    char pad_21c[0x4];
}; // Size: 0x220
#pragma pack(pop)
