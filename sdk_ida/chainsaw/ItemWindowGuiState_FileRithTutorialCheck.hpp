#pragma once
#include ".\ItemWindowGuiState_FileBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ItemWindowGuiStateEnterParamBase.hpp"
class System::Collections::Generic::Queue_1_chainsaw::gui::RichTutorialID_;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiState_FileRithTutorialCheck : public chainsaw::ItemWindowGuiState_FileBase {
public:
    class EnterParam : public chainsaw::ItemWindowGuiStateEnterParamBase {
    public:
        int32_t documentID; // 0x18
    }; // Size: 0x1c

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x20
    char pad_24[0x4];
    chainsaw::ItemWindowGuiState_FileRithTutorialCheck::EnterParam* _EnterParam; // 0x28
    System::Collections::Generic::Queue_1_chainsaw::gui::RichTutorialID_* _ShowRichTutorialIds; // 0x30
}; // Size: 0x38
#pragma pack(pop)
