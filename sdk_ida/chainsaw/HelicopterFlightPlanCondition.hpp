#pragma once
#include "..\via\mat4.hpp"
#include "..\via\vec3.hpp"
#include "..\System\DateTime.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
class chainsaw::VariableColliderShape__;
class chainsaw::FlagCondition;
class share::MutexObject;
#pragma pack(push, 1)
class chainsaw::HelicopterFlightPlanCondition : public chainsaw::AppObjectBase {
public:
    class PathEntryOptionDataBase : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class Condition : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class Container : public chainsaw::AppObjectBase {
    public:
        chainsaw::HelicopterFlightPlanCondition::Condition* _Data; // 0x10
    }; // Size: 0x18

    class Container__ {
    }; // Size: 0x0

    class WarpOptionData : public chainsaw::HelicopterFlightPlanCondition::PathEntryOptionDataBase {
    public:
        class VelocityType__ {
        }; // Size: 0x0

        class VelocityType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::mat4 Posture; // 0x10
        via::vec3 InitialVelocity; // 0x60
        char pad_7c[0x10];
    }; // Size: 0x8c

    class DelayedConditionChange : public chainsaw::AppObjectBase {
    public:
        bool UseDefaultTime; // 0x10
        char pad_11[0x3];
        float ManualDelayTime; // 0x14
    }; // Size: 0x18

    class ConditionTrue : public chainsaw::HelicopterFlightPlanCondition::Condition {
    }; // Size: 0x10

    class ConditionFalse : public chainsaw::HelicopterFlightPlanCondition::Condition {
    }; // Size: 0x10

    class ConditionFlag : public chainsaw::HelicopterFlightPlanCondition::Condition {
    public:
        chainsaw::FlagCondition* Flags; // 0x10
        chainsaw::HelicopterFlightPlanCondition::DelayedConditionChange* _DelayedConditionChange; // 0x18
    }; // Size: 0x20

    class ConditionGmFlag : public chainsaw::HelicopterFlightPlanCondition::Condition {
    public:
        chainsaw::ContextID* ID; // 0x10
        bool CompareValue; // 0x18
        char pad_19[0x7];
        chainsaw::HelicopterFlightPlanCondition::DelayedConditionChange* _DelayedConditionChange; // 0x20
    }; // Size: 0x28

    class ConditionDropItem : public chainsaw::HelicopterFlightPlanCondition::Condition {
    public:
        chainsaw::ContextID* ID; // 0x10
        bool IsExist; // 0x18
        char pad_19[0x7];
        chainsaw::HelicopterFlightPlanCondition::DelayedConditionChange* _DelayedConditionChange; // 0x20
    }; // Size: 0x28

    class Target : public chainsaw::AppObjectBase {
    public:
        class TargetType__ {
        }; // Size: 0x0

        class TargetType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t Type; // 0x10
        bool ExplicitPlKind; // 0x14
        char pad_15[0x3];
        int32_t PlKind; // 0x18
        char pad_1c[0x4];
        chainsaw::ContextID* ContextID; // 0x20
    }; // Size: 0x28

    class ConditionOccupied : public chainsaw::HelicopterFlightPlanCondition::Condition {
    public:
        chainsaw::HelicopterFlightPlanCondition::Target* User; // 0x10
        chainsaw::HelicopterFlightPlanCondition::Target* Target; // 0x18
        chainsaw::HelicopterFlightPlanCondition::DelayedConditionChange* _DelayedConditionChange; // 0x20
    }; // Size: 0x28

    class ConditionNavi : public chainsaw::HelicopterFlightPlanCondition::Condition {
    public:
        chainsaw::HelicopterFlightPlanCondition::Target* A; // 0x10
        chainsaw::HelicopterFlightPlanCondition::Target* B; // 0x18
        System::DateTime _CurTime; // 0x20
        chainsaw::HelicopterFlightPlanCondition::DelayedConditionChange* _DelayedConditionChange; // 0x38
    }; // Size: 0x40

    class ConditionInventory : public chainsaw::HelicopterFlightPlanCondition::Condition {
    public:
        class CheckType__ {
        }; // Size: 0x0

        class CheckType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::HelicopterFlightPlanCondition::Target* Owner; // 0x10
        int32_t Check; // 0x18
        int32_t ItemID; // 0x1c
        bool CompareValue; // 0x20
        char pad_21[0x7];
        chainsaw::HelicopterFlightPlanCondition::DelayedConditionChange* _DelayedConditionChange; // 0x28
    }; // Size: 0x30

    class ConditionArea : public chainsaw::HelicopterFlightPlanCondition::Condition {
    public:
        chainsaw::HelicopterFlightPlanCondition::Target* Target; // 0x10
        chainsaw::VariableColliderShape__* Area; // 0x18
        bool CompareValue; // 0x20
        char pad_21[0x7];
        chainsaw::HelicopterFlightPlanCondition::DelayedConditionChange* _DelayedConditionChange; // 0x28
    }; // Size: 0x30

    class ConditionAtPathTail : public chainsaw::HelicopterFlightPlanCondition::Condition {
    }; // Size: 0x10

    class ConditionPathTailTraversedCount : public chainsaw::HelicopterFlightPlanCondition::Condition {
    public:
        int32_t TraversedCount; // 0x10
        int32_t CompareType; // 0x14
    }; // Size: 0x18

    class ConditionOrbitDistance : public chainsaw::HelicopterFlightPlanCondition::Condition {
    public:
        class DistanceMode__ {
        }; // Size: 0x0

        class DistanceMode : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t Mode; // 0x10
        float Distance; // 0x14
        int32_t CompareType; // 0x18
    }; // Size: 0x1c

    class ConditionStayTime : public chainsaw::HelicopterFlightPlanCondition::Condition {
    public:
        float Seconds; // 0x10
        bool AfterReachingTheCourse; // 0x14
        char pad_15[0x3];
        int32_t CompareType; // 0x18
    }; // Size: 0x1c

    class ConditionRocketExists : public chainsaw::HelicopterFlightPlanCondition::Condition {
    public:
        uint32_t SlotBitFlags; // 0x10
        int32_t _Logic; // 0x14
        bool _NotExists; // 0x18
        char pad_19[0x7];
        chainsaw::HelicopterFlightPlanCondition::DelayedConditionChange* _DelayedConditionChange; // 0x20
    }; // Size: 0x28

    class ConditionType__ {
    }; // Size: 0x0

    class RocketSlotBit__ {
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

    class RocketSlotBit : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t TransitionPriority; // 0x10
    int32_t Logic; // 0x14
    chainsaw::HelicopterFlightPlanCondition::Container__* Matters; // 0x18
    int32_t _PathEntryMode; // 0x20
    float _InvasionAppendDistance; // 0x24
    chainsaw::HelicopterFlightPlanCondition::PathEntryOptionDataBase* _PathEntryOptionData; // 0x28
}; // Size: 0x30
#pragma pack(pop)
