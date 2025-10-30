#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::CraftWindowRootObjectController;
class chainsaw::CraftWindowLightRootController;
class System::Collections::Generic::List_1_chainsaw::CraftWindowControlBehaviorBase_;
#pragma pack(push, 1)
class chainsaw::CraftWindowControlBehaviorHub : public chainsaw::AppBehaviorBase {
public:
    class SetupParam : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x50
    char pad_54[0x4];
    chainsaw::CraftWindowRootObjectController* _RootObjectController_k__BackingField; // 0x58
    chainsaw::CraftWindowLightRootController* _LightRootController_k__BackingField; // 0x60
    System::Collections::Generic::List_1_chainsaw::CraftWindowControlBehaviorBase_* _ControlBehaviors; // 0x68
}; // Size: 0x70
#pragma pack(pop)
