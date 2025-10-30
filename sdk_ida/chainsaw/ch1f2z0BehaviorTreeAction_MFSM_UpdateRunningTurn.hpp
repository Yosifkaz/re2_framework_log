#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch1f2z0BehaviorTreeAction_MFSM_Base.hpp"
class via::userdata::VariableIntHandle;
class chainsaw::NavigationSupporter;
class System::Collections::Generic::List_1_via::vec3_;
#pragma pack(push, 1)
class chainsaw::ch1f2z0BehaviorTreeAction_MFSM_UpdateRunningTurn : public chainsaw::Ch1f2z0BehaviorTreeAction_MFSM_Base {
public:
    via::userdata::VariableIntHandle* _VariableHandle_k__BackingField; // 0x60
    chainsaw::NavigationSupporter* _NavigationSupporter_k__BackingField; // 0x68
    float _IntervalTimer_k__BackingField; // 0x70
    char pad_74[0x4];
    System::Collections::Generic::List_1_via::vec3_* PortalPositions; // 0x78
    System::Guid Variable; // 0x80
    float Interval; // 0xa0
    char pad_a4[0x4];
}; // Size: 0xa8
#pragma pack(pop)
