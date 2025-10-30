#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::Item;
#pragma pack(push, 1)
class chainsaw::gui::shop::CompareItem : public chainsaw::AppObjectBase {
public:
    chainsaw::Item* _Item_k__BackingField; // 0x10
    bool _IsDummy_k__BackingField; // 0x18
    bool _IsAttacheCase_k__BackingField; // 0x19
    bool _IsStrage_k__BackingField; // 0x1a
    bool _IsEquipped_k__BackingField; // 0x1b
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
