#pragma once
#include ".\ItemWindowGuiState_MapBaseState.hpp"
#include "..\System\Enum.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
class System::Collections::Generic::Queue_1_chainsaw::gui::RichTutorialID_;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_MapRichTutorialCheck : public chainsaw::ItemWindowGuiState_MapBaseState {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    }; // Size: 0x18

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x28
    char pad_2c[0x4];
    chainsaw::ItemWindowGuiState_MapRichTutorialCheck::EnterParam* _EnterParam; // 0x30
    System::Collections::Generic::Queue_1_chainsaw::gui::RichTutorialID_* _ShowRichTutorialIds; // 0x38
}; // Size: 0x40
#pragma pack(pop)
