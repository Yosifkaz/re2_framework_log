#pragma once
#include ".\ItemWindowGuiState_FileBase.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
class chainsaw::MapEnterParam;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_FileExit : public chainsaw::ItemWindowGuiState_FileBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        int32_t LastSelectedDocument; // 0x18
        char pad_1c[0x4];
        chainsaw::MapEnterParam* mapEnterParam; // 0x20
    }; // Size: 0x28

    chainsaw::ItemWindowGuiState_FileExit::EnterParam* _EnterParam; // 0x20
}; // Size: 0x28
#pragma pack(pop)
