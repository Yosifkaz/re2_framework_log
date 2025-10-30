#pragma once
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::AnimationCurve;
class chainsaw::AsyncCastRay;
#pragma pack(push, 1)
class chainsaw::Ch1e0z0BehaviorTreeAction_MFSM_Move : public chainsaw::CharacterBehaviorTreeActionBase {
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
    chainsaw::AsyncCastRay* _CastRay_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
