#pragma once
#include "gui\GuiStateInitParam.hpp"
class chainsaw::ItemWindowGuiControlBehavior;
class chainsaw::ItemWindowGuiMediator;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiStateInitParam : public chainsaw::gui::GuiStateInitParam {
public:
    chainsaw::ItemWindowGuiControlBehavior* Controller; // 0x10
    chainsaw::ItemWindowGuiMediator* Mediator; // 0x18
}; // Size: 0x20
#pragma pack(pop)
