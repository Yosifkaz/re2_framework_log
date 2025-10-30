#pragma once
#include "..\via\Range.hpp"
#include "..\System\Guid.hpp"
#include ".\Ch1c0z0BehaviorTreeAction_CommonBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::IReleaseGrapple;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_EnableReleaseGrapple : public chainsaw::Ch1c0z0BehaviorTreeAction_CommonBase {
public:
    class ExecType__ {
    }; // Size: 0x0

    class ExecType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type; // 0x28
    bool _IsFrameExec; // 0x2c
    bool _IsSecondExec; // 0x2d
    char pad_2e[0x2];
    via::Range _EnableRange; // 0x30
    char pad_48[0x8];
    float _TimeCounter; // 0x50
    char pad_54[0x4];
    chainsaw::IReleaseGrapple* _IReleaseGrapple; // 0x58
}; // Size: 0x60
#pragma pack(pop)
