#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::PlayerCondition;
class chainsaw::PlayerConditionUserData;
#pragma pack(push, 1)
class chainsaw::PlayerActionTransitionUserData : public chainsaw::AppUserdataBase {
public:
    class NextActionInfo : public chainsaw::AppObjectBase {
    public:
        uint32_t _Action; // 0x10
        uint32_t _FsmStateHash; // 0x14
        bool _AfterEnd; // 0x18
        bool _Warp; // 0x19
        bool _ConditionCheck; // 0x1a
        char pad_1b[0x5];
        chainsaw::PlayerCondition* _Condition; // 0x20
    }; // Size: 0x28

    class NextActionInfo__ {
    }; // Size: 0x0

    class TransitionData : public chainsaw::AppObjectBase {
    public:
        bool _Enable; // 0x10
        char pad_11[0x3];
        uint32_t _Action; // 0x14
        chainsaw::PlayerCondition* _Condition; // 0x18
        chainsaw::PlayerCondition* _EndCondition; // 0x20
        chainsaw::PlayerActionTransitionUserData::NextActionInfo__* _NextActions; // 0x28
        bool _AllState; // 0x30
        char pad_31[0x7];
    }; // Size: 0x38

    class TransitionData__ {
    }; // Size: 0x0

    chainsaw::PlayerConditionUserData* _ConditionUserData; // 0x20
    chainsaw::PlayerActionTransitionUserData::TransitionData__* _TransitionDatas; // 0x28
}; // Size: 0x30
#pragma pack(pop)
