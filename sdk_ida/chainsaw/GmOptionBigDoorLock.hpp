#pragma once
#include "..\System\Nullable_1_chainsaw\GmGateBase\DoorSide_.hpp"
#include ".\GmOption.hpp"
class ItemData__;
class StratumBool__;
#pragma pack(push, 1)
class chainsaw::GmOptionBigDoorLock : public chainsaw::GmOption {
public:
    chainsaw::InteractTriggerUseItem::ItemData__* Items; // 0x50
    System::Nullable_1_chainsaw::GmGateBase::DoorSide_ UnlockKeyItem; // 0x58
}; // Size: 0x70
#pragma pack(pop)
