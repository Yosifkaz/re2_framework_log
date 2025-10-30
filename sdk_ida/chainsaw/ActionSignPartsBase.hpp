#pragma once
#include ".\AppObjectBase.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::ActionSignPartsBase : public chainsaw::AppObjectBase {
public:
    via::gui::Panel* RootPanel; // 0x10
    bool EnableClose; // 0x18
    char pad_19[0x7];
}; // Size: 0x20
#pragma pack(pop)
