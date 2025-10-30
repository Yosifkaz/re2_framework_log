#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ContextID;
class System::Action;
class chainsaw::InventoryControllersInfo;
class chainsaw::ArmouryStateControllerBase;
#pragma pack(push, 1)
class chainsaw::ArmouryFlowController : public chainsaw::AppBehaviorBase {
public:
    class OpenParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* User; // 0x10
        System::Action* OnClosed; // 0x18
        chainsaw::InventoryControllersInfo* Info; // 0x20
        System::Action* OnOpened; // 0x28
        System::Action* OnStartClose; // 0x30
        int32_t StartState; // 0x38
        int32_t StartType; // 0x3c
    }; // Size: 0x40

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x50
    char pad_54[0x4];
    chainsaw::ArmouryStateControllerBase* _StateController; // 0x58
    chainsaw::ArmouryFlowController::OpenParam* _CurrOpenParam; // 0x60
}; // Size: 0x68
#pragma pack(pop)
