#pragma once
#include "gui\GuiStateBase.hpp"
class chainsaw::ItemWindowGuiControlBehavior;
class chainsaw::ItemWindowGuiMediator;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiStateBase : public chainsaw::gui::GuiStateBase {
public:
    chainsaw::ItemWindowGuiControlBehavior* __ControlBehavior_k__BackingField; // 0x10
    chainsaw::ItemWindowGuiMediator* __GuiMediator_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)
