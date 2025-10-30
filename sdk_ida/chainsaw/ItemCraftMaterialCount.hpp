#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ItemCraftMaterialCount : public chainsaw::AppObjectBase {
public:
    int32_t ItemId; // 0x10
    int32_t Count; // 0x14
}; // Size: 0x18
#pragma pack(pop)
