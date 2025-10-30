#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\Ch4faz1BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch4faz1BehaviorTreeAction_MFSM_OneShotCamera : public chainsaw::Ch4faz1BehaviorTreeAction_MFSM_Base {
public:
    class Timing__ {
    }; // Size: 0x0

    class Timing : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_78[0x8];
    via::vec3 _LookAtOffset; // 0x80
    char pad_9c[0x4];
}; // Size: 0xa0
#pragma pack(pop)
