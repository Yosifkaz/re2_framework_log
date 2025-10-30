#pragma once
#include "..\AppBehaviorBase.hpp"
class chainsaw::posteffect::InventoryLayer;
#pragma pack(push, 1)
class chainsaw::posteffect::InventoryLayerChild : public chainsaw::AppBehaviorBase {
public:
    chainsaw::posteffect::InventoryLayer* _Parent_k__BackingField; // 0x50
    int32_t _Slot; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
