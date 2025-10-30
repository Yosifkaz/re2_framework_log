#pragma once
#include ".\CsSlotIndex.hpp"
#include ".\AttacheCaseControlBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class via::gui::Panel;
class via::gui::GUIController;
class via::gui::ScrollGrid;
#pragma pack(push, 1)
class chainsaw::AcGridControlBehavior : public chainsaw::AttacheCaseControlBehaviorBase {
public:
    class RootState__ {
    }; // Size: 0x0

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrTargetCaseKind_k__BackingField; // 0x68
    chainsaw::CsSlotIndex _CurrSlotIndex_k__BackingField; // 0x6c
    char pad_84[0x4];
    via::gui::GUIController* _GuiController; // 0x88
    via::gui::Panel* _RootPanel; // 0x90
    via::gui::Panel* _HitPanel; // 0x98
    via::gui::ScrollGrid* _SlotGrid; // 0xa0
    via::gui::ScrollGrid* _TmpSlotGrid; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
