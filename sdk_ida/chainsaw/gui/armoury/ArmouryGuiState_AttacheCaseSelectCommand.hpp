#pragma once
#include "..\..\..\System\Guid.hpp"
#include ".\ArmouryGuiStateBase.hpp"
#include ".\ArmouryGuiStateEnterParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::armoury::ArmouryGuiState_AttacheCaseSelectCommand : public chainsaw::gui::armoury::ArmouryGuiStateBase {
public:
    class EnterParam : public chainsaw::gui::armoury::ArmouryGuiStateEnterParamBase {
    public:
        System::Guid TargetID; // 0x18
    }; // Size: 0x38

    chainsaw::gui::armoury::ArmouryGuiState_AttacheCaseSelectCommand::EnterParam* _CurrEnterParam; // 0x18
}; // Size: 0x20
#pragma pack(pop)
