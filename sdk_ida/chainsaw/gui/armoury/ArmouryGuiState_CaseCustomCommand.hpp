#pragma once
#include ".\ArmouryGuiStateBase.hpp"
#include ".\ArmouryGuiStateEnterParamBase.hpp"
#include "..\..\..\System\Enum.hpp"
class chainsaw::gui::armoury::ArmouryGuiState_CaseCustomCommand;
class System::Action;
class SelectedItemInfo;
#pragma pack(push, 1)
class chainsaw::gui::armoury::ArmouryGuiState_CaseCustomCommand : public chainsaw::gui::armoury::ArmouryGuiStateBase {
public:
    class EnterParam : public chainsaw::gui::armoury::ArmouryGuiStateEnterParamBase {
    public:
        int32_t Type; // 0x18
    }; // Size: 0x1c

    class __c__DisplayClass32_0 {
    public:
        char pad_0[0x10];
        chainsaw::gui::armoury::ArmouryGuiState_CaseCustomCommand* __4__this; // 0x10
        chainsaw::gui::CaseCustomMenuGuiBehavior::SelectedItemInfo* info; // 0x18
        int32_t slot; // 0x20
    }; // Size: 0x24

    class Step__ {
    }; // Size: 0x0

    class ExecType__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ExecType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x18
    bool _IsSetupIcon_k__BackingField; // 0x1c
    char pad_1d[0x3];
    chainsaw::gui::armoury::ArmouryGuiState_CaseCustomCommand::EnterParam* _EnterParam; // 0x20
    System::Action* onEquipCharmAction; // 0x28
}; // Size: 0x30
#pragma pack(pop)
