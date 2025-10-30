#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\Cp1021GuiBehaviorBase.hpp"
#include ".\Cp1021GuiOpenParam.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class via::gui::MaterialText;
class System::Func_1_System::Int32_;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::DeadEnemyCounterGuiBehavior : public chainsaw::Cp1021GuiBehaviorBase {
public:
    class OpenParam : public chainsaw::Cp1021GuiOpenParam {
    public:
        System::Func_1_System::Int32_* getDeadEnemyCount; // 0x10
    }; // Size: 0x18

    class TextPanel : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* _Root; // 0x10
        via::gui::MaterialText* _Text; // 0x18
    }; // Size: 0x20

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class MainPlayState__ {
    }; // Size: 0x0

    class DefeatEffPlayState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MainPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DefeatEffPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_1e9[0x3];
    int32_t _CurrStep_k__BackingField; // 0x1ec
    int32_t _MaxCount; // 0x1f0
    char pad_1f4[0x4];
    System::Guid _EnemyDefeatGuid; // 0x1f8
    chainsaw::DeadEnemyCounterGuiBehavior::OpenParam* _OpenParam; // 0x218
    via::gui::Panel* _Main; // 0x220
    chainsaw::DeadEnemyCounterGuiBehavior::TextPanel* _PanelAdd; // 0x228
    chainsaw::DeadEnemyCounterGuiBehavior::TextPanel* _PanelCount; // 0x230
    int32_t _Count; // 0x238
    char pad_23c[0x4];
}; // Size: 0x240
#pragma pack(pop)
