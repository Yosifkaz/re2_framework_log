#pragma once
#include ".\PopupGuiEnterStateArgsBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::DispFileStateEnterArgs : public chainsaw::gui::PopupGuiEnterStateArgsBase {
public:
    int32_t FileID; // 0x10
}; // Size: 0x14
#pragma pack(pop)
