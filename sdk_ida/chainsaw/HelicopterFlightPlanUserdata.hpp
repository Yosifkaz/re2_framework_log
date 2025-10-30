#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_System::Int32_;
class chainsaw::HelicopterFlightPlanAction;
class chainsaw::HelicopterFlightPlanCondition;
class chainsaw::HelicopterFlightPathUserdata__;
#pragma pack(push, 1)
class chainsaw::HelicopterFlightPlanUserdata : public chainsaw::AppUserdataBase {
public:
    class ActionNode : public chainsaw::AppObjectBase {
    public:
        chainsaw::HelicopterFlightPlanAction* ActionData; // 0x10
        System::Collections::Generic::List_1_System::Int32_* ConditionNodeIndices; // 0x18
    }; // Size: 0x20

    class ActionNode__ {
    }; // Size: 0x0

    class ConditionNode : public chainsaw::AppObjectBase {
    public:
        bool IsEnable; // 0x10
        char pad_11[0x7];
        chainsaw::HelicopterFlightPlanCondition* ConditionData; // 0x18
        int32_t ActionNodeIndex; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class ConditionNode__ {
    }; // Size: 0x0

    chainsaw::HelicopterFlightPlanUserdata::ActionNode__* ActionNodes; // 0x20
    chainsaw::HelicopterFlightPlanUserdata::ConditionNode__* ConditionNodes; // 0x28
    int32_t StartNodeIndex; // 0x30
    char pad_34[0x4];
    chainsaw::HelicopterFlightPathUserdata__* CourseList; // 0x38
}; // Size: 0x40
#pragma pack(pop)
