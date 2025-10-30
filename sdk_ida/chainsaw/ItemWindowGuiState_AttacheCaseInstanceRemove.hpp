#pragma once
#include ".\ItemWindowGuiStateAcBase.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_AttacheCaseInstanceRemove : public chainsaw::ItemWindowGuiStateAcBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    }; // Size: 0x18

    chainsaw::ItemWindowGuiState_AttacheCaseInstanceRemove::EnterParam* _EnterParam; // 0x20
    int32_t _DialogDecidedResult; // 0x28
    bool _IsRemoveDropItem; // 0x2c
    char pad_2d[0x3];
}; // Size: 0x30
#pragma pack(pop)
