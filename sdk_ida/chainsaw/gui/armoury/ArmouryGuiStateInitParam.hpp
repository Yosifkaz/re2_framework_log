#pragma once
#include "..\GuiStateInitParam.hpp"
class chainsaw::ArmouryStateController;
#pragma pack(push, 1)
class chainsaw::gui::armoury::ArmouryGuiStateInitParam : public chainsaw::gui::GuiStateInitParam {
public:
    chainsaw::ArmouryStateController* Controller; // 0x10
}; // Size: 0x18
#pragma pack(pop)
