#pragma once
#include ".\InGameShopGuiState_SellBase.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\InGameShopGuiStateEnterParamBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::RichTutorialID_;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiState_SellRichTutorialCheck : public chainsaw::gui::shop::InGameShopGuiState_SellBase {
public:
    class EnterParam : public chainsaw::gui::shop::InGameShopGuiStateEnterParamBase {
    }; // Size: 0x18

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x28
    char pad_2c[0x4];
    System::Collections::Generic::List_1_chainsaw::gui::RichTutorialID_* _ShowRichTutorialIds; // 0x30
}; // Size: 0x38
#pragma pack(pop)
