#pragma once
#include ".\Ch1f8z0ChildBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Ch1f8z0Eye;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0ChildBehaviorTreeAction_MFSM_SetEyeMeshParts : public chainsaw::Ch1f8z0ChildBehaviorTreeAction_MFSM_Base {
public:
    class EyeMeshPartsState__ {
    }; // Size: 0x0

    class EyeMeshPartsState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _State; // 0x28
    int32_t _EndState; // 0x2c
    chainsaw::Ch1f8z0Eye* __Eye_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
