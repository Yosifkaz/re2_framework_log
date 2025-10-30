#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::Item;
#pragma pack(push, 1)
class chainsaw::gui::shop::CustomItem : public chainsaw::AppObjectBase {
public:
    chainsaw::Item* _Item; // 0x10
}; // Size: 0x18
#pragma pack(pop)
