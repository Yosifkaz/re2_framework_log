#pragma once
#include ".\ItemWindowGuiState_FileBase.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_FileEventGet : public chainsaw::ItemWindowGuiState_FileBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        int32_t OpenDocumentID; // 0x18
    }; // Size: 0x1c

    chainsaw::ItemWindowGuiState_FileEventGet::EnterParam* _EnterParam; // 0x20
}; // Size: 0x28
#pragma pack(pop)
