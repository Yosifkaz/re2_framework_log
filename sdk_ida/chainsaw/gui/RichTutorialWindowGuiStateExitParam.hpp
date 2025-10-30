#pragma once
#include ".\GuiStateExitParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::RichTutorialWindowGuiStateExitParam : public chainsaw::gui::GuiStateExitParamBase {
public:
    int32_t NextState; // 0x10
}; // Size: 0x14
#pragma pack(pop)
