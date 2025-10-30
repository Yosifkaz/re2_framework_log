#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::GmQTELaserTrap;
class chainsaw::MotionJackSupplierHelper;
#pragma pack(push, 1)
class chainsaw::GmQTELaserTrapFsmCondition_Base : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::GmQTELaserTrap* _LaserTrap; // 0x30
    chainsaw::MotionJackSupplierHelper* _Helper; // 0x38
}; // Size: 0x40
#pragma pack(pop)
