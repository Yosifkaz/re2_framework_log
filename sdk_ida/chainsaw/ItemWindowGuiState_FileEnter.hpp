#pragma once
#include ".\ItemWindowGuiState_FileBase.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_FileEnter : public chainsaw::ItemWindowGuiState_FileBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        int32_t DocumentID; // 0x18
    }; // Size: 0x1c

    class FileFirstGetActivityLogEnterParam : public chainsaw::ItemWindowGuiState_FileEnter::EnterParam {
    }; // Size: 0x1c

    chainsaw::ItemWindowGuiState_FileEnter::EnterParam* _EnterParam; // 0x20
    int32_t OpenDocumentID; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
