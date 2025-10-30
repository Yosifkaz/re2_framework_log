#pragma once
#include "..\..\via\vec3.hpp"
#include ".\AppGuiObjectBase.hpp"
class via::gui::SelectItem;
#pragma pack(push, 1)
class chainsaw::gui::AppSelectItem : public chainsaw::gui::AppGuiObjectBase {
public:
    via::vec3 _CurrOffset_k__BackingField; // 0x10
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
