#pragma once
#include ".\ItemWindowGuiState_FileBase.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_FileDetail : public chainsaw::ItemWindowGuiState_FileBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        int32_t documentID; // 0x18
    }; // Size: 0x1c

}; // Size: 0x20
#pragma pack(pop)
