#pragma once
#include ".\GuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::RichTutorialWindowGuiStateEnterParam : public chainsaw::gui::GuiStateEnterParamBase {
public:
    int32_t PrevState; // 0x10
}; // Size: 0x14
#pragma pack(pop)
