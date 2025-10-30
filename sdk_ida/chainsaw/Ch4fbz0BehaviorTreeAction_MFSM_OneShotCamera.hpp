#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch4fbz0BehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_OneShotCamera : public chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_Base {
public:
    class Timing__ {
    }; // Size: 0x0

    class Timing : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _Once_k__BackingField; // 0x60
    char pad_61[0x3];
    int32_t _Timing; // 0x64
    chainsaw::NameHash* _LookAtJointNameHash; // 0x68
    via::vec3 _LookAtOffset; // 0x70
    char pad_8c[0x4];
}; // Size: 0x90
#pragma pack(pop)
