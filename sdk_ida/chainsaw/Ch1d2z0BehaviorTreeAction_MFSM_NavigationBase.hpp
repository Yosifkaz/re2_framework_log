#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1d2z0HeadUpdater;
class chainsaw::Ch1d2z0BodyUpdater;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0BehaviorTreeAction_MFSM_NavigationBase : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _MainState_k__BackingField; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch1d2z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x30
    chainsaw::Ch1d2z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x38
    via::GameObject* _PrevActionTargetObject_k__BackingField; // 0x40
    char pad_48[0x8];
    via::vec3 _TargetPosition_k__BackingField; // 0x50
}; // Size: 0x6c
#pragma pack(pop)
