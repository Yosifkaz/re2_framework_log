#pragma once
#include ".\ItemWindowGuiStateBase.hpp"
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_MapBaseState : public chainsaw::ItemWindowGuiStateBase {
public:
    int32_t LeftWindowState; // 0x20
    int32_t RightWindowState; // 0x24
}; // Size: 0x28
#pragma pack(pop)
