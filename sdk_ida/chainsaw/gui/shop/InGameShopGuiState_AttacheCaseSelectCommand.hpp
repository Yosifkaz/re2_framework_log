#pragma once
#include "..\..\..\System\Guid.hpp"
#include ".\InGameShopGuiState_AttacheCaseBase.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
class chainsaw::gui::shop::HoldGaugeModule;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_AttacheCaseSelectCommand : public chainsaw::gui::shop::InGameShopGuiState_AttacheCaseBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    }; // Size: 0x18

    chainsaw::gui::shop::HoldGaugeModule* _HoldGaugeModule; // 0x38
    System::Guid _TargetID; // 0x40
}; // Size: 0x60
#pragma pack(pop)
