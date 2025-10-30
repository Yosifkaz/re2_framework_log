#pragma once
#include "..\System\Guid.hpp"
#include ".\Cp1021GuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\Cp1021GuiOpenParam.hpp"
class System::Func_1_System::Single_;
class via::gui::Panel;
class via::gui::ScrollList;
class System::Func_1_System::Boolean_;
class System::Func_1_System::Int32_;
class via::gui::Texture;
class SettingParam;
class chainsaw::Cp1021BulletRushGaugeSettingsUserData__;
class via::gui::Panel__;
#pragma pack(push, 1)
class chainsaw::BulletRushGaugeGuiBehavior : public chainsaw::Cp1021GuiBehaviorBase {
public:
    class OpenParam : public chainsaw::Cp1021GuiOpenParam {
    public:
        System::Func_1_System::Single_* getRushPointRatio; // 0x10
        System::Func_1_System::Int32_* getRushGaugeNum; // 0x18
        System::Func_1_System::Int32_* getRushGaugeMaxNum; // 0x20
        System::Func_1_System::Boolean_* isRushTimeReady; // 0x28
        System::Func_1_System::Boolean_* isRushTimeBusy; // 0x30
    }; // Size: 0x38

    class PanelBase : public via::clr::ManagedObject {
    public:
        via::gui::Panel* _PanelRoot; // 0x10
    }; // Size: 0x18

    class PanelIcon : public chainsaw::BulletRushGaugeGuiBehavior::PanelBase {
    public:
        class __c__DisplayClass3_0 {
        public:
            char pad_0[0x10];
            chainsaw::BulletRushGaugeGuiBehavior::PanelIcon* __4__this; // 0x10
            uint32_t patternNo; // 0x18
        }; // Size: 0x1c

        via::gui::Texture* _TextureIcon1; // 0x18
        via::gui::Texture* _TextureIcon2; // 0x20
    }; // Size: 0x28

    class PanelGauge : public chainsaw::BulletRushGaugeGuiBehavior::PanelBase {
    public:
        via::gui::Panel* _PanelMainVar; // 0x18
        float _CurrentRushPointRatio; // 0x20
        float _TargetRushPointRatio; // 0x24
    }; // Size: 0x28

    class PanelCommand : public chainsaw::BulletRushGaugeGuiBehavior::PanelBase {
    public:
        via::gui::ScrollList* _SlCommand; // 0x18
    }; // Size: 0x20

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class MainPlayState__ {
    }; // Size: 0x0

    class TotalControlPlayState__ {
    }; // Size: 0x0

    class GaugePlayState__ {
    }; // Size: 0x0

    class GaugeVarPlayState__ {
    }; // Size: 0x0

    class IconPlayState__ {
    }; // Size: 0x0

    class CommandPlayState__ {
    }; // Size: 0x0

    class SlotPlayState__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class GaugeChangeType__ {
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

    class TotalControlPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GaugePlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GaugeVarPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class IconPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CommandPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SlotPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GaugeChangeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_1e9[0x3];
    int32_t _CurrStep_k__BackingField; // 0x1ec
    int32_t _Routine_k__BackingField; // 0x1f0
    int32_t _StockNum_k__BackingField; // 0x1f4
    bool _IsBulletRush_k__BackingField; // 0x1f8
    char pad_1f9[0x7];
    chainsaw::Cp1021BulletRushGaugeSettingsUserData::SettingParam* _SettingParam_k__BackingField; // 0x200
    System::Guid _TriggerMessageId; // 0x208
    via::gui::Panel* _Main; // 0x228
    via::gui::Panel* _PanelTotalControl; // 0x230
    chainsaw::BulletRushGaugeGuiBehavior::PanelIcon* _PanelIcon; // 0x238
    chainsaw::BulletRushGaugeGuiBehavior::PanelGauge* _PanelGauge; // 0x240
    chainsaw::BulletRushGaugeGuiBehavior::PanelCommand* _PanelCommand; // 0x248
    via::gui::Panel__* _PanelSlots; // 0x250
}; // Size: 0x258
#pragma pack(pop)
