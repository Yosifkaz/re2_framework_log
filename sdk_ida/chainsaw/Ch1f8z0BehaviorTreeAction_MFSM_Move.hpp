#pragma once
#include ".\Ch1f8z0BehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_Move : public chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_Base {
public:
    class MoveType__ {
    }; // Size: 0x0

    class MoveType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::AnimationCurve* AngleCurve; // 0x28
    bool _IsExistShield_k__BackingField; // 0x30
    char pad_31[0x3];
    int32_t _Move_k__BackingField; // 0x34
}; // Size: 0x38
#pragma pack(pop)
