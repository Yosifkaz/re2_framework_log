#pragma once
#include ".\InGameShopGuiState_AttacheCaseBase.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_AttacheCaseDefault : public chainsaw::gui::shop::InGameShopGuiState_AttacheCaseBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    public:
        int32_t Mode; // 0x18
    }; // Size: 0x1c

    class Mode__ {
    }; // Size: 0x0

    class Mode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrMode_k__BackingField; // 0x38
    float MouseDragJudgeTimer; // 0x3c
    bool IsEnableDragJudge; // 0x40
    char pad_41[0x3];
}; // Size: 0x44
#pragma pack(pop)
