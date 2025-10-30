#pragma once
#include ".\ItemWindowGuiParamBase.hpp"
class chainsaw::Item;
class chainsaw::gui::treasure::TreasureInventoryItem;
class chainsaw::GuiResourceKey_KeyTreasure;
#pragma pack(push, 1)
class chainsaw::KeyTreasureCombineParam : public chainsaw::ItemWindowGuiParamBase {
public:
    int32_t _ParamType_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::gui::treasure::TreasureInventoryItem* _TargetTreasureInventoryItem_k__BackingField; // 0x18
    chainsaw::Item* _PutJewelItem_k__BackingField; // 0x20
    chainsaw::GuiResourceKey_KeyTreasure* _ResourceKey_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
