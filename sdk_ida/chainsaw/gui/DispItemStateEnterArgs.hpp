#pragma once
#include ".\PopupGuiEnterStateArgsBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::DispItemStateEnterArgs : public chainsaw::gui::PopupGuiEnterStateArgsBase {
public:
    int32_t ItemID; // 0x10
}; // Size: 0x14
#pragma pack(pop)
