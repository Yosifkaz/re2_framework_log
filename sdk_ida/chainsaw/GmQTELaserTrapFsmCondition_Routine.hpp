#pragma once
#include ".\GmQTELaserTrapFsmCondition_Base.hpp"
class System::Collections::Generic::List_1_chainsaw::GmQTELaserTrap::RoutineType_;
#pragma pack(push, 1)
class chainsaw::GmQTELaserTrapFsmCondition_Routine : public chainsaw::GmQTELaserTrapFsmCondition_Base {
public:
    System::Collections::Generic::List_1_chainsaw::GmQTELaserTrap::RoutineType_* _ConditionList; // 0x40
    int32_t _Operation; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
