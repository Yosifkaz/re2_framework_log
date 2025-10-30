#pragma once
#include ".\AttacheCaseControlBehaviorBase.hpp"
class via::gui::Panel;
class via::gui::GUIController;
class share::MutexObject;
class System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::AcSlotGui_;
#pragma pack(push, 1)
class chainsaw::AcItemSlotControlBehavior : public chainsaw::AttacheCaseControlBehaviorBase {
public:
    float _LerpTime; // 0x68
    float __ElapsedTime_k__BackingField; // 0x6c
    via::gui::GUIController* _GuiController; // 0x70
    via::gui::Panel* _SlotAllPanel; // 0x78
    via::gui::Panel* _SlotBasePanel; // 0x80
    System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::AcSlotGui_* _SlotGuiTable; // 0x88
    share::MutexObject* _LockObj; // 0x90
}; // Size: 0x98
#pragma pack(pop)
