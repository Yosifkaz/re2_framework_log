#pragma once
#include ".\GuiObserverBase.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::gui::PurposeGuiItem;
class System::Collections::Generic::List_1_chainsaw::gui::SubProgressGuiItem_;
class share::MutexObject;
#pragma pack(push, 1)
class chainsaw::gui::PurposeGuiObserver : public chainsaw::gui::GuiObserverBase {
public:
    class GuiPhase__ {
    }; // Size: 0x0

    class GuiPhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ObserverType_k__BackingField; // 0x30
    char pad_34[0x4];
    chainsaw::gui::PurposeGuiItem* _ReservedMainPurpose_k__BackingField; // 0x38
    System::Collections::Generic::List_1_chainsaw::gui::SubProgressGuiItem_* _ReservedSubProgress_k__BackingField; // 0x40
    int32_t _MainPurposeGuiPhase_k__BackingField; // 0x48
    int32_t _SubProgressGuiPhase_k__BackingField; // 0x4c
    chainsaw::gui::PurposeGuiItem* _CurrPurposeItem; // 0x50
    System::Collections::Generic::List_1_chainsaw::gui::SubProgressGuiItem_* _CurrSubProgressItem; // 0x58
    share::MutexObject* ReservedMainPurposeLock; // 0x60
    share::MutexObject* ReservedSubProgressLock; // 0x68
}; // Size: 0x70
#pragma pack(pop)
