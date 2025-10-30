#pragma once
#include "..\System\Guid.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
#include ".\ItemWindowGuiStateAcBase.hpp"
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_AttacheCasePartsSelectWeapon : public chainsaw::ItemWindowGuiStateAcBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        System::Guid TargetID; // 0x18
    }; // Size: 0x38

    chainsaw::ItemWindowGuiState_AttacheCasePartsSelectWeapon::EnterParam* _CurrEnterParam; // 0x20
    bool _IsInputAcceptable; // 0x28
    char pad_29[0x7];
}; // Size: 0x30
#pragma pack(pop)
