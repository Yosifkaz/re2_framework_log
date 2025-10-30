#pragma once
#include ".\GuiBehaviorBase.hpp"
class via::threading::SimpleReaderWriterLock;
class chainsaw::GuiMouseController;
class chainsaw::CommonGameOccurrenceIdentifier;
class System::String__;
class via::gui::Control__;
class System::Collections::Generic::List_1_via::gui::ItemsControl_;
#pragma pack(push, 1)
class chainsaw::ChainsawGuiBehaviorBase : public chainsaw::GuiBehaviorBase {
public:
    bool __IsApplyGuiParamSuccessed_k__BackingField; // 0x178
    char pad_179[0x7];
    chainsaw::GuiMouseController* _GuiMouseCtrl_k__BackingField; // 0x180
    bool _IsEnableHitVisible_k__BackingField; // 0x188
    bool __IsMouseDecide_k__BackingField; // 0x189
    bool __IsMouseBack_k__BackingField; // 0x18a
    bool __IsMouseDownDecide_k__BackingField; // 0x18b
    bool __IsMouseDrag_k__BackingField; // 0x18c
    bool __IsMouseSelectL_k__BackingField; // 0x18d
    bool __IsMouseSelectR_k__BackingField; // 0x18e
    bool __IsMouseEnter_k__BackingField; // 0x18f
    bool __IsMouseWheelClick_k__BackingField; // 0x190
    bool __IsMouseWheelDrag_k__BackingField; // 0x191
    bool __IsMouseWheelUp_k__BackingField; // 0x192
    bool __IsMouseWheelDown_k__BackingField; // 0x193
    bool __IsMouseSliderClick_k__BackingField; // 0x194
    char pad_195[0x3];
    float __MouseSliderClickRate_k__BackingField; // 0x198
    bool __IsMouseScrollClick_k__BackingField; // 0x19c
    char pad_19d[0x3];
    float __MouseScrollClickRate_k__BackingField; // 0x1a0
    float __MouseScrollBarRate_k__BackingField; // 0x1a4
    bool __IsForceChangeSelectItem_k__BackingField; // 0x1a8
    char pad_1a9[0x7];
    chainsaw::CommonGameOccurrenceIdentifier* _GameOccurrenceSource; // 0x1b0
    chainsaw::CommonGameOccurrenceIdentifier* _GameOccurrenceTarget; // 0x1b8
    via::threading::SimpleReaderWriterLock* _LockOccurrenceCollection; // 0x1c0
    bool _Drawable; // 0x1c8
    char pad_1c9[0x7];
    System::String__* _ArabicControlPaths; // 0x1d0
    via::gui::Control__* _ArabicControls; // 0x1d8
    System::Collections::Generic::List_1_via::gui::ItemsControl_* _ArabicSelectItems; // 0x1e0
}; // Size: 0x1e8
#pragma pack(pop)
