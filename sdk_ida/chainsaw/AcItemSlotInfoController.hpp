#pragma once
#include ".\AttacheCaseControlBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
class via::gui::GUIController;
class System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::AcSlotInfoGui_;
class chainsaw::AttacheCaseHudParamHolder;
class share::MutexObject;
#pragma pack(push, 1)
class chainsaw::AcItemSlotInfoController : public chainsaw::AttacheCaseControlBehaviorBase {
public:
    class RootState__ {
    }; // Size: 0x0

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _LerpTime; // 0x68
    float __ElapsedTime_k__BackingField; // 0x6c
    via::gui::GUIController* _GuiController; // 0x70
    via::gui::Panel* _RootPanel; // 0x78
    via::gui::Panel* _SlotAllPanel; // 0x80
    via::gui::Panel* _SlotBasePanel; // 0x88
    System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::AcSlotInfoGui_* _SlotInfoGuiTable; // 0x90
    chainsaw::AttacheCaseHudParamHolder* _AttacheCaseHudParamHolder; // 0x98
    share::MutexObject* _LockObj; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
