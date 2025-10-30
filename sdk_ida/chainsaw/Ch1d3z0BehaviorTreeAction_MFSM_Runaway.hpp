#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1d3z0BodyUpdater;
class System::Collections::Generic::List_1_System::Int32_;
class chainsaw::Ch1d3z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0BehaviorTreeAction_MFSM_Runaway : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class NavigationCheckInfo : public via::clr::ManagedObject {
    public:
        int32_t _Index_k__BackingField; // 0x10
        char pad_14[0xc];
        via::vec3 _TargetPosition_k__BackingField; // 0x20
        char pad_3c[0x4];
        bool _HasFinished_k__BackingField; // 0x40
        bool _CheckResult_k__BackingField; // 0x41
        char pad_42[0xe];
    }; // Size: 0x50

    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _MainState_k__BackingField; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch1d3z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x30
    chainsaw::Ch1d3z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x38
    via::vec3 _TargetPosition_k__BackingField; // 0x40
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
