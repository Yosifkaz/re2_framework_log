#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\Ch1b7z0PointBase.hpp"
class chainsaw::DropItem;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0ItemReset : public chainsaw::Ch1b7z0PointBase {
public:
    char pad_b0[0x8];
    chainsaw::DropItem* __Ch1f7z0DropItem_k__BackingField; // 0xb8
    bool __PlayerInArea_k__BackingField; // 0xc0
    char pad_c1[0x17];
}; // Size: 0xd8
#pragma pack(pop)
