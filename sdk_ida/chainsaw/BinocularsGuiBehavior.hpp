#pragma once
#include "..\via\Size.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiApplyParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
class System::Action_1_chainsaw::BinocularsGuiBehavior::ItemIcon_;
class PointWork__;
class via::gui::Panel;
class System::Func_1_System::Boolean_;
class PointWork;
class share::MutexObject;
class System::String;
#pragma pack(push, 1)
class chainsaw::BinocularsGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        chainsaw::GmViewPoint::PointWork__* PointWork; // 0x10
        float DefaultYawRad; // 0x18
        float DefaultPitchRad; // 0x1c
        via::Range YawRangeRad; // 0x20
        char pad_38[0x8];
    }; // Size: 0x40

    class ApplyParam : public chainsaw::ChainsawGuiApplyParamBase {
    public:
        bool InputDecide; // 0x10
    }; // Size: 0x11

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class ItemIcon : public chainsaw::AppObjectBase {
    public:
        class ItemState__ {
        }; // Size: 0x0

        class ItemState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::gui::Panel* ItemIconPanel; // 0x10
        chainsaw::GmViewPoint::PointWork* PointWork; // 0x18
        float _MaxDistAngle_k__BackingField; // 0x20
        char pad_24[0x4];
        chainsaw::BinocularsGuiBehavior::NoticeArrow* ArrowPanel; // 0x28
        via::Size ScreenSize; // 0x30
        char pad_48[0x8];
        bool hasInputDecide; // 0x50
        bool _hasEventOtherItem_k__BackingField; // 0x51
        char pad_52[0x2];
        int32_t _State_k__BackingField; // 0x54
        System::Action_1_chainsaw::BinocularsGuiBehavior::ItemIcon_* onTransitEventToDisable; // 0x58
    }; // Size: 0x60

    class ItemIcon__ {
    }; // Size: 0x0

    class LockGui : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* RootPanel; // 0x10
        via::gui::Panel* StatusPanel; // 0x18
        bool IsEvent; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class NoticeArrow : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
        via::gui::Panel* colorPanel; // 0x18
        via::gui::Panel* dirPanel; // 0x20
        via::gui::Panel* distPanel; // 0x28
    }; // Size: 0x30

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* STATE_CUR_IN; // 0x1e8
    System::String* STATE_CUR_OUT; // 0x1f0
    int32_t optionUIID; // 0x1f8
    int32_t _CurrStep_k__BackingField; // 0x1fc
    chainsaw::BinocularsGuiBehavior::ItemIcon__* _Items_k__BackingField; // 0x200
    share::MutexObject* __ItemsLockObj_k__BackingField; // 0x208
    chainsaw::BinocularsGuiBehavior::OpenParam* _OpenParam; // 0x210
    via::gui::Panel* BinocularsPanel; // 0x218
    via::gui::Panel* CursorPanel; // 0x220
    via::gui::Panel* CursorColorPanel; // 0x228
    via::gui::Panel* OrgItemPanel; // 0x230
    via::gui::Panel* ParentItemPanel; // 0x238
    chainsaw::BinocularsGuiBehavior::LockGui* LockPanel; // 0x240
    bool IsCursorIn; // 0x248
    bool ReserveInputDecide; // 0x249
    bool ReserveSendInput; // 0x24a
    char pad_24b[0x5];
}; // Size: 0x250
#pragma pack(pop)
