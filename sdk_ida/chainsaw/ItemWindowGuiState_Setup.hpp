#pragma once
#include ".\ItemWindowGuiStateBase.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_Setup : public chainsaw::ItemWindowGuiStateBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        int32_t StartType; // 0x18
        char pad_1c[0x4];
        chainsaw::ItemWindowGuiStateEnterParamBase* StartStateEnterParam; // 0x20
    }; // Size: 0x28

}; // Size: 0x20
#pragma pack(pop)
