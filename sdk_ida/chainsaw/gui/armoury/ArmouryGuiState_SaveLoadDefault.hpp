#pragma once
#include ".\ArmouryGuiStateBase.hpp"
#include ".\ArmouryGuiStateEnterParamBase.hpp"
class chainsaw::SaveLoadMenuGuiBehavior;
#pragma pack(push, 1)
class chainsaw::gui::armoury::ArmouryGuiState_SaveLoadDefault : public chainsaw::gui::armoury::ArmouryGuiStateBase {
public:
    class EnterParam : public chainsaw::gui::armoury::ArmouryGuiStateEnterParamBase {
    }; // Size: 0x18

    chainsaw::SaveLoadMenuGuiBehavior* _MenuGuiBehavior; // 0x18
}; // Size: 0x20
#pragma pack(pop)
