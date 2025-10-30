#pragma once
#include ".\GuiObserverBase.hpp"
class chainsaw::CsInventoryController;
class chainsaw::WeaponShortcut2GuiBehavior;
#pragma pack(push, 1)
class chainsaw::gui::WeaponShortcutGuiObserver : public chainsaw::gui::GuiObserverBase {
public:
    int32_t _ObserverType_k__BackingField; // 0x30
    char pad_34[0x4];
    chainsaw::CsInventoryController* _InventoryController; // 0x38
    chainsaw::WeaponShortcut2GuiBehavior* _WeaponShortcut2GuiBehavior; // 0x40
    bool _IsPrevAiming; // 0x48
    char pad_49[0x7];
}; // Size: 0x50
#pragma pack(pop)
