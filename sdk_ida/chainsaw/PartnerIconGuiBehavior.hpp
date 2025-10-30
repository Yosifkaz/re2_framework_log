#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiApplyParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class chainsaw::PlayerBaseContext;
class via::gui::Panel;
class chainsaw::PartnerNPCGui_ch2_a1z0_Controller;
class via::GameObject;
class chainsaw::MainCameraController;
class chainsaw::PartnerIconGuiParamHolder;
#pragma pack(push, 1)
class chainsaw::PartnerIconGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CautionTimerGui : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* TimerPanel; // 0x10
        via::gui::Panel* FlarePanel; // 0x18
        float _CurrSpeed_k__BackingField; // 0x20
        float _CurrFrame_k__BackingField; // 0x24
    }; // Size: 0x28

    class ApplyParam : public chainsaw::ChainsawGuiApplyParamBase {
    }; // Size: 0x10

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        chainsaw::PlayerBaseContext* Owner; // 0x10
        chainsaw::PlayerBaseContext* Target; // 0x18
    }; // Size: 0x20

    class Direction__ {
    }; // Size: 0x0

    class ActionPanelState__ {
    }; // Size: 0x0

    class GuiKidnappedState__ {
    }; // Size: 0x0

    class GuiKidnappedState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Direction : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class ActionPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _DispUI; // 0x1e8
    int32_t _CameraRole; // 0x1ec
    System::String* GUI_STATE_GAUGE_ENTER; // 0x1f0
    System::String* GUI_STATE_GAUGE_DEFAULT; // 0x1f8
    System::String* GUI_STATE_GAUGE_EXIT; // 0x200
    System::String* GUI_STATE_GAUGE_NEAR; // 0x208
    System::String* GUI_STATE_GAUGE_MIDDLE; // 0x210
    System::String* GUI_STATE_GAUGE_FAR; // 0x218
    System::String* STATE_ICON_AUTO; // 0x220
    System::String* STATE_ICON_KIDNAP; // 0x228
    System::String* STATE_ICON_ALONE; // 0x230
    System::String* STATE_ICON_CAUTION; // 0x238
    uint32_t CurrTargetDirection; // 0x240
    char pad_244[0xc];
    via::vec3 _ProjectionVec_k__BackingField; // 0x250
    char pad_26c[0x4];
    float _Dot_k__BackingField; // 0x270
    char pad_274[0xc];
    via::vec3 _Cross_k__BackingField; // 0x280
    char pad_29c[0x4];
    via::vec3 _AdjustedPos_k__BackingField; // 0x2a0
    char pad_2bc[0x4];
    chainsaw::PartnerIconGuiBehavior::CautionTimerGui* _CautionTimer_k__BackingField; // 0x2c0
    via::gui::Panel* _CompassPanel; // 0x2c8
    via::gui::Panel* _ActionPanel; // 0x2d0
    via::gui::Panel* _GaugePanel; // 0x2d8
    via::gui::Panel* _GaugeDistPanel; // 0x2e0
    chainsaw::PartnerNPCGui_ch2_a1z0_Controller* PartnerControllCache; // 0x2e8
    chainsaw::PartnerIconGuiBehavior::OpenParam* _OpenParam; // 0x2f0
    chainsaw::PartnerIconGuiBehavior::ApplyParam* _ApplyParam; // 0x2f8
    chainsaw::PartnerIconGuiBehavior::CloseParam* _CloseParam; // 0x300
    chainsaw::PlayerBaseContext* _Owner; // 0x308
    chainsaw::PlayerBaseContext* _Target; // 0x310
    via::GameObject* _OwnerObject; // 0x318
    via::GameObject* _TargetObject; // 0x320
    chainsaw::MainCameraController* _TargetCamera; // 0x328
    chainsaw::PartnerIconGuiParamHolder* _ParamHolder; // 0x330
    char pad_338[0x8];
}; // Size: 0x340
#pragma pack(pop)
