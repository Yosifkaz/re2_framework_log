#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\CharacterHeadDriver.hpp"
#include "..\System\Enum.hpp"
class chainsaw::EnemyStateUnit;
class System::Collections::Generic::List_1_chainsaw::EnemyStateUnit_;
class chainsaw::EnemyBodyUpdater;
class chainsaw::EnemyStateUnit__;
class System::Action_1_chainsaw::EnemyStateDriver::StateLayer_;
class chainsaw::EnemyHeadUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyStateDriver : public chainsaw::CharacterHeadDriver {
public:
    class StateUpdater : public via::clr::ManagedObject {
    public:
        class __c {
        }; // Size: 0x0

        chainsaw::EnemyStateUnit* _CurrentState_k__BackingField; // 0x10
        int32_t _Layer_k__BackingField; // 0x18
        char pad_1c[0x4];
        System::Action_1_chainsaw::EnemyStateDriver::StateLayer_* onChangeState; // 0x20
        System::Collections::Generic::List_1_chainsaw::EnemyStateUnit_* _RequestHolder; // 0x28
    }; // Size: 0x30

    class StateUpdater__ {
    }; // Size: 0x0

    class StateLayer__ {
    }; // Size: 0x0

    class StateLayer : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::EnemyHeadUpdater* _EnemyHead_k__BackingField; // 0x38
    chainsaw::EnemyBodyUpdater* _EnemyBody_k__BackingField; // 0x40
    chainsaw::EnemyStateUnit__* _StateTable_k__BackingField; // 0x48
    chainsaw::EnemyStateDriver::StateUpdater__* _StateUpdater; // 0x50
}; // Size: 0x58
#pragma pack(pop)
