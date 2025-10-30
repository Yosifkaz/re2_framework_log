#pragma once
#include ".\ItemWindowGuiParamBase.hpp"
class chainsaw::GuiResourceKeyBase;
class chainsaw::Item;
#pragma pack(push, 1)
class chainsaw::ItemFirstGetWindowParam : public chainsaw::ItemWindowGuiParamBase {
public:
    int32_t _ParamType_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::Item* _TargetItem_k__BackingField; // 0x18
    chainsaw::GuiResourceKeyBase* _ResourceKey_k__BackingField; // 0x20
    int32_t _NextState_k__BackingField; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
