#pragma once
#include ".\Ch1c0z0BehaviorTreeCondition_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_SquadMemberGRunDistance : public chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_Base {
public:
    class CheckTypes__ {
    }; // Size: 0x0

    class CheckTarget__ {
    }; // Size: 0x0

    class CheckTypes : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CheckTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_3a[0x2];
    float _Distance; // 0x3c
    int32_t _CheckType; // 0x40
    int32_t _Target; // 0x44
}; // Size: 0x48
#pragma pack(pop)
