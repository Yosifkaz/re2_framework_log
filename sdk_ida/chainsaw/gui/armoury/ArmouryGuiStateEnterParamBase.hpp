#pragma once
#include "..\GuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::armoury::ArmouryGuiStateEnterParamBase : public chainsaw::gui::GuiStateEnterParamBase {
public:
    int32_t NextState; // 0x10
    int32_t PrevState; // 0x14
}; // Size: 0x18
#pragma pack(pop)
