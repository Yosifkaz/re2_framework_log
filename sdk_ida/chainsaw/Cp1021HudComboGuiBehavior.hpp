#pragma once
#include "..\System\Enum.hpp"
#include ".\Cp1021GuiBehaviorBase.hpp"
#include ".\Cp1021GuiOpenParam.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::gui::Panel;
class System::Func_1_System::Single_;
class via::gui::Text;
class System::Func_1_System::Int32_;
class chainsaw::Cp1021HudComboSettingsUserData;
#pragma pack(push, 1)
class chainsaw::Cp1021HudComboGuiBehavior : public chainsaw::Cp1021GuiBehaviorBase {
public:
    class OpenParam : public chainsaw::Cp1021GuiOpenParam {
    public:
        System::Func_1_System::Single_* getComboRemainTime; // 0x10
        System::Func_1_System::Single_* getComboLimitTime; // 0x18
        System::Func_1_System::Int32_* getComboCount; // 0x20
        System::Func_1_System::Single_* getBonusRemainTime; // 0x28
    }; // Size: 0x30

    class BlinkSettingBase : public via::clr::ManagedObject {
    public:
        via::gui::Panel* _PanelRoot; // 0x10
        int32_t _Index; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class PanelComboCount : public chainsaw::Cp1021HudComboGuiBehavior::BlinkSettingBase {
    public:
        via::gui::Panel* _PanelNum; // 0x20
        via::gui::Panel* _PanelColor; // 0x28
        via::gui::Panel* _PanelTitle; // 0x30
        via::gui::Text* _TextCountNum; // 0x38
        via::gui::Text* _TextCountNumAdd; // 0x40
    }; // Size: 0x48

    class PanelComboGauge : public via::clr::ManagedObject {
    public:
        via::gui::Panel* _PanelRoot; // 0x10
        via::gui::Panel* _PanelBar; // 0x18
        float _CurrRatio; // 0x20
        float _TargetRatio; // 0x24
    }; // Size: 0x28

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class PanelComboTime : public chainsaw::Cp1021HudComboGuiBehavior::BlinkSettingBase {
    public:
        via::gui::Panel* _PanelTitle; // 0x20
        via::gui::Panel* _PanelIcon; // 0x28
    }; // Size: 0x30

    class Step__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class MainPlayState__ {
    }; // Size: 0x0

    class ComboRootPlayState__ {
    }; // Size: 0x0

    class BlinkPlayState__ {
    }; // Size: 0x0

    class ComboPlayState__ {
    }; // Size: 0x0

    class ComboColorPlayState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MainPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ComboRootPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BlinkPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ComboPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ComboColorPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_1e9[0x3];
    int32_t _CurrStep_k__BackingField; // 0x1ec
    int32_t _RoutineCount_k__BackingField; // 0x1f0
    int32_t _RoutineTime_k__BackingField; // 0x1f4
    chainsaw::Cp1021HudComboSettingsUserData* _Settings; // 0x1f8
    chainsaw::Cp1021HudComboGuiBehavior::OpenParam* _OpenParam; // 0x200
    via::gui::Panel* _Main; // 0x208
    via::gui::Panel* _PanelCombo; // 0x210
    chainsaw::Cp1021HudComboGuiBehavior::PanelComboCount* _PanelComboCount; // 0x218
    chainsaw::Cp1021HudComboGuiBehavior::PanelComboGauge* _PanelComboGauge; // 0x220
    int32_t _ComboCount; // 0x228
    char pad_22c[0x4];
}; // Size: 0x230
#pragma pack(pop)
