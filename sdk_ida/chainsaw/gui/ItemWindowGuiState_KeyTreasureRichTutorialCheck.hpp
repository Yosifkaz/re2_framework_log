#pragma once
#include "..\ItemWindowGuiStateEnterParamBase.hpp"
#include "..\..\System\Enum.hpp"
#include ".\ItemWindowGuiState_KeyTreasureBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::RichTutorialID_;
class chainsaw::ItemID__;
#pragma pack(push, 1)
class chainsaw::gui::ItemWindowGuiState_KeyTreasureRichTutorialCheck : public chainsaw::gui::ItemWindowGuiState_KeyTreasureBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    }; // Size: 0x18

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x20
    char pad_24[0x4];
    chainsaw::gui::ItemWindowGuiState_KeyTreasureRichTutorialCheck::EnterParam* _EnterParam; // 0x28
    System::Collections::Generic::List_1_chainsaw::gui::RichTutorialID_* _ShowRichTutorialIds; // 0x30
    chainsaw::ItemID__* _TokenItemIds; // 0x38
}; // Size: 0x40
#pragma pack(pop)
