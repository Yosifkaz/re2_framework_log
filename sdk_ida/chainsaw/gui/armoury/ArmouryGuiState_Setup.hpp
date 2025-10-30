#pragma once
#include ".\ArmouryGuiStateBase.hpp"
#include ".\ArmouryGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::armoury::ArmouryGuiState_Setup : public chainsaw::gui::armoury::ArmouryGuiStateBase {
public:
    class EnterParam : public chainsaw::gui::armoury::ArmouryGuiStateEnterParamBase {
    public:
        int32_t StartState; // 0x18
        char pad_1c[0x4];
        chainsaw::gui::armoury::ArmouryGuiStateEnterParamBase* StartStateEnterParam; // 0x20
    }; // Size: 0x28

}; // Size: 0x18
#pragma pack(pop)
