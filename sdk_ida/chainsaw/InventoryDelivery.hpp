#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::gui::keyitem::KeyItemInventory;
class chainsaw::gui::treasure::TreasureInventory;
class chainsaw::KeyItemInventoryController;
class chainsaw::TreasureInventoryController;
#pragma pack(push, 1)
class chainsaw::InventoryDelivery : public chainsaw::AppObjectBase {
public:
    class PassSavedInventory : public via::clr::ManagedObject {
    public:
        chainsaw::gui::keyitem::KeyItemInventory* KeyItemInventory; // 0x10
        chainsaw::gui::treasure::TreasureInventory* TreasureInventory; // 0x18
    }; // Size: 0x20

    class PassActiveInventoryController : public via::clr::ManagedObject {
    public:
        chainsaw::KeyItemInventoryController* KeyItemInventoryController; // 0x10
        chainsaw::TreasureInventoryController* TreasureInventoryController; // 0x18
    }; // Size: 0x20

    int32_t _Passer; // 0x10
    int32_t _Receiver; // 0x14
}; // Size: 0x18
#pragma pack(pop)
