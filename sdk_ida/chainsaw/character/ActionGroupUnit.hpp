#pragma once
#include "..\AppObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::character::ActionGroupWorkerBase;
class chainsaw::character::AppendActionGroupWorkerBase__;
#pragma pack(push, 1)
class chainsaw::character::ActionGroupUnit : public chainsaw::AppObjectBase {
public:
    class StateType__ {
    }; // Size: 0x0

    class StateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::character::ActionGroupWorkerBase* _ActionGroupWorker_k__BackingField; // 0x10
    chainsaw::character::AppendActionGroupWorkerBase__* _AppendActionGroupWorkers_k__BackingField; // 0x18
    int32_t _State_k__BackingField; // 0x20
    uint32_t _GroupHash_k__BackingField; // 0x24
}; // Size: 0x28
#pragma pack(pop)
