#pragma once
#include "..\via\Size.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiApplyParamBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class OptionParam__;
class System::String;
class share::MutexObject;
class NoticeArrow;
class via::gui::Panel;
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::CannonHudGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class DrawTargetPoint : public chainsaw::AppObjectBase {
    public:
        class State__ {
        }; // Size: 0x0

        class State : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        System::String* STATE_ENTER_MARKER; // 0x10
        System::String* STATE_MARKER; // 0x18
        System::String* STATE_EXIT_MARKER; // 0x20
        System::String* STATE_MARKER_TO_BUTTON; // 0x28
        System::String* STATE_BUTTON; // 0x30
        System::String* STATE_BUTTON_TO_MARKER; // 0x38
        System::String* STATE_BUTTON_DECIDE; // 0x40
        System::String* STATE_DISABLE; // 0x48
        float NearTargetDistance; // 0x50
        float MarkerMaxDistance; // 0x54
        bool IsEnable; // 0x58
        char pad_59[0x7];
        via::vec3 TargetPos; // 0x60
        char pad_7c[0x4];
        via::gui::Panel* PanelTarget; // 0x80
        chainsaw::ContextID* TargetID; // 0x88
        chainsaw::BinocularsGuiBehavior::NoticeArrow* NotioceArrow; // 0x90
        char pad_98[0x8];
    }; // Size: 0xa0

    class DrawTargetPoint__ {
    }; // Size: 0x0

    class ApplyParam : public chainsaw::ChainsawGuiApplyParamBase {
    public:
        bool InputDecide; // 0x10
        bool CanFire; // 0x11
        char pad_12[0x2];
        float ReloadRate; // 0x14
        bool IsHide; // 0x18
        char pad_19[0x3];
    }; // Size: 0x1c

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        chainsaw::GmOptionCannonV2::OptionParam__* PointWork; // 0x10
    }; // Size: 0x18

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* STATE_DEFAULT; // 0x1e8
    System::String* STATE_ENTER; // 0x1f0
    System::String* STATE_EXIT; // 0x1f8
    System::String* STATE_DISABLE; // 0x200
    System::String* TARGET_JOINT; // 0x208
    int32_t _CurrStep_k__BackingField; // 0x210
    char pad_214[0x4];
    via::gui::Panel* _PanelReload_k__BackingField; // 0x218
    via::gui::Panel* _PanelReloadGauge_k__BackingField; // 0x220
    via::gui::Panel* _PanelCannon_k__BackingField; // 0x228
    via::gui::Panel* _PanelTarget_k__BackingField; // 0x230
    via::gui::Panel* _PanelColor_k__BackingField; // 0x238
    share::MutexObject* __TargetLockObj_k__BackingField; // 0x240
    chainsaw::CannonHudGuiBehavior::DrawTargetPoint__* TargetPointData; // 0x248
    chainsaw::CannonHudGuiBehavior::OpenParam* _OpenParam; // 0x250
    chainsaw::CannonHudGuiBehavior::ApplyParam* _ApplyParam; // 0x258
}; // Size: 0x260
#pragma pack(pop)
