#pragma once
#include "gui\GuiStateExitParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiStateExitParamBase : public chainsaw::gui::GuiStateExitParamBase {
public:
    int32_t NextState; // 0x10
}; // Size: 0x14
#pragma pack(pop)
