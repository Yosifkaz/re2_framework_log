#pragma once
#include "..\via\Range.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::FlagCondition;
class chainsaw::VariableColliderShape__;
class chainsaw::GimmickActorTarget;
#pragma pack(push, 1)
class chainsaw::GimmickActorCondition : public chainsaw::AppObjectBase {
public:
    class Condition : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class Container : public chainsaw::AppObjectBase {
    public:
        chainsaw::GimmickActorCondition::Condition* _Data; // 0x10
    }; // Size: 0x18

    class Container__ {
    }; // Size: 0x0

    class ConditionAtMovePathTail : public chainsaw::GimmickActorCondition::Condition {
    public:
        bool CompareValue; // 0x10
    }; // Size: 0x11

    class ConditionArea : public chainsaw::GimmickActorCondition::Condition {
    public:
        chainsaw::GimmickActorTarget* Target; // 0x10
        chainsaw::VariableColliderShape__* Area; // 0x18
        bool CompareValue; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class ConditionRange : public chainsaw::GimmickActorCondition::Condition {
    public:
        class RangeTypes__ {
        }; // Size: 0x0

        class RangeTypes : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::GimmickActorTarget* Target; // 0x10
        int32_t _RangeType; // 0x18
        via::Range _Range; // 0x1c
        via::Range _AngleRad; // 0x34
    }; // Size: 0x4c

    class ConditionCountLimit : public chainsaw::GimmickActorCondition::Condition {
    public:
        uint32_t Count; // 0x10
        bool CompareValue; // 0x14
        char pad_15[0x3];
        uint32_t _RemainCount; // 0x18
    }; // Size: 0x1c

    class ConditionInterval : public chainsaw::GimmickActorCondition::Condition {
    public:
        float Seconds; // 0x10
        float _RemainSeconds; // 0x14
        bool _Running; // 0x18
        char pad_19[0x3];
    }; // Size: 0x1c

    class ConditionFlag : public chainsaw::GimmickActorCondition::Condition {
    public:
        chainsaw::FlagCondition* Flags; // 0x10
    }; // Size: 0x18

    class ConditionTime : public chainsaw::GimmickActorCondition::Condition {
    public:
        float Seconds; // 0x10
        int32_t CompareType; // 0x14
        float _ElapsedSeconds; // 0x18
    }; // Size: 0x1c

    class ConditionType__ {
    }; // Size: 0x0

    class FloatCompareType__ {
    }; // Size: 0x0

    class ConditionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FloatCompareType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t Logic; // 0x10
    char pad_14[0x4];
    chainsaw::GimmickActorCondition::Container__* Matters; // 0x18
}; // Size: 0x20
#pragma pack(pop)
