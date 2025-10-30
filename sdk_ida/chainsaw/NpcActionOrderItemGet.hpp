#pragma once
#include "..\via\vec3.hpp"
#include ".\NpcActionOrderItem.hpp"
class via::GameObject;
class chainsaw::Item;
class chainsaw::DropItem;
#pragma pack(push, 1)
class chainsaw::NpcActionOrderItemGet : public chainsaw::NpcActionOrderItem {
public:
    via::GameObject* _TargetObject_k__BackingField; // 0x30
    char pad_38[0x8];
    via::vec3 _TargetPosition_k__BackingField; // 0x40
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
