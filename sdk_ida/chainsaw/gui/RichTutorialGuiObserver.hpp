#pragma once
#include ".\GuiObserverBase.hpp"
class chainsaw::CsInventoryController;
#pragma pack(push, 1)
class chainsaw::gui::RichTutorialGuiObserver : public chainsaw::gui::GuiObserverBase {
public:
    int32_t _ObserverType_k__BackingField; // 0x30
    char pad_34[0x4];
    chainsaw::CsInventoryController* _InventoryController; // 0x38
}; // Size: 0x40
#pragma pack(pop)
