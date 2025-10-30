#pragma once
#include "..\via\Range.hpp"
#include "..\System\Enum.hpp"
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_MFSM_CheckCondition : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    class CheckTarget__ {
    }; // Size: 0x0

    class TargetDir__ {
    }; // Size: 0x0

    class CheckTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TargetDir : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Target; // 0x40
    int32_t _Direction; // 0x44
    via::Range _CheckAngle; // 0x48
}; // Size: 0x60
#pragma pack(pop)
