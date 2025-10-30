#pragma once
#include "..\via\mat4.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\ValueType.hpp"
#include "..\System\Enum.hpp"
class chainsaw::HelicopterFireTask__;
class chainsaw::HelicopterFollowTarget;
class chainsaw::HelicopterAISpec;
class chainsaw::HelicopterFlightPlanUserdata;
class chainsaw::HelicopterLookAt;
class System::Collections::Generic::List_1_chainsaw::HelicopterFireTask_;
#pragma pack(push, 1)
class chainsaw::HelicopterFlightPlanExecutor : public chainsaw::AppObjectBase {
public:
    class SubActionWork : public System::ValueType {
    public:
        int32_t State; // 0x10
        uint32_t TimeStampMilliSeconds; // 0x14
    }; // Size: 0x18

    class SubActionWork__ {
    }; // Size: 0x0

    class TriggerState__ {
    }; // Size: 0x0

    class TriggerState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::HelicopterFlightPlanUserdata* _FlightPlan_k__BackingField; // 0x10
    chainsaw::HelicopterAISpec* _CurrentAISpec_k__BackingField; // 0x18
    chainsaw::HelicopterLookAt* _CurrentLookAt_k__BackingField; // 0x20
    chainsaw::HelicopterFollowTarget* _CurrentFollowTarget_k__BackingField; // 0x28
    bool _CurrentInvisible_k__BackingField; // 0x30
    char pad_31[0x3];
    int32_t _ActionGeneration_k__BackingField; // 0x34
    char pad_38[0x8];
    via::mat4 _ActionEntryPosture_k__BackingField; // 0x40
    chainsaw::HelicopterFlightPlanExecutor::SubActionWork__* _SubActionFinishWorks; // 0x90
    chainsaw::HelicopterFireTask__* _CurrentGunFireTasks; // 0x98
    chainsaw::HelicopterFireTask__* _CurrentRocketFireTasks; // 0xa0
    System::Collections::Generic::List_1_chainsaw::HelicopterFireTask_* _WorkGunFireTasks; // 0xa8
    System::Collections::Generic::List_1_chainsaw::HelicopterFireTask_* _WorkRocketFireTasks; // 0xb0
    char pad_b8[0x8];
}; // Size: 0xc0
#pragma pack(pop)
