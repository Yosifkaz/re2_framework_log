#pragma once
#include "..\..\..\System\Enum.hpp"
#include ".\ArmouryGuiStateBase.hpp"
#include ".\ArmouryGuiStateEnterParamBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::RichTutorialID_;
#pragma pack(push, 1)
class chainsaw::gui::armoury::ArmouryGuiState_SelectRichTutorialCheck : public chainsaw::gui::armoury::ArmouryGuiStateBase {
public:
    class EnterParam : public chainsaw::gui::armoury::ArmouryGuiStateEnterParamBase {
    }; // Size: 0x18

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x18
    char pad_1c[0x4];
    System::Collections::Generic::List_1_chainsaw::gui::RichTutorialID_* _ShowRichTutorialIds; // 0x20
}; // Size: 0x28
#pragma pack(pop)
