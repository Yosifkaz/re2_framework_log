#pragma once
#include ".\AppObjectBase.hpp"
class via::gui::ScrollList;
#pragma pack(push, 1)
class chainsaw::OptionScrollList : public chainsaw::AppObjectBase {
public:
    via::gui::ScrollList* CurrScrollList; // 0x10
    via::gui::ScrollList* NextScrollList; // 0x18
}; // Size: 0x20
#pragma pack(pop)
