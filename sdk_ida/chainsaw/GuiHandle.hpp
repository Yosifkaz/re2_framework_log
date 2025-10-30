#pragma once
#include ".\AppObjectBase.hpp"
class System::Action_1_chainsaw::GuiContext_;
class chainsaw::GuiControllerBehavior;
class chainsaw::IGuiKey;
class chainsaw::GuiContext;
#pragma pack(push, 1)
class chainsaw::GuiHandle : public chainsaw::AppObjectBase {
public:
    chainsaw::GuiControllerBehavior* __Controller_k__BackingField; // 0x10
    chainsaw::IGuiKey* _Key_k__BackingField; // 0x18
    chainsaw::GuiContext* _Context; // 0x20
    System::Action_1_chainsaw::GuiContext_* _OnConnectedContextEvent; // 0x28
}; // Size: 0x30
#pragma pack(pop)
