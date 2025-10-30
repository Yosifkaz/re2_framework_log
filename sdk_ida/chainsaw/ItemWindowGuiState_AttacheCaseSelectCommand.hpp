#pragma once
#include "..\System\Guid.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
#include ".\ItemWindowGuiStateAcBase.hpp"
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_AttacheCaseSelectCommand : public chainsaw::ItemWindowGuiStateAcBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        System::Guid TargetID; // 0x18
    }; // Size: 0x38

    chainsaw::ItemWindowGuiState_AttacheCaseSelectCommand::EnterParam* _CurrEnterParam; // 0x20
}; // Size: 0x28
#pragma pack(pop)
