#pragma once
#include "..\..\..\System\Guid.hpp"
#include ".\InGameShopGuiState_AttacheCaseMoveBase.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_AttacheCaseMoveEnter : public chainsaw::gui::shop::InGameShopGuiState_AttacheCaseMoveBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        System::Guid TargetID; // 0x18
    }; // Size: 0x38

}; // Size: 0x38
#pragma pack(pop)
