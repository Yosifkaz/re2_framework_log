#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::MotionJackSupplierHelper;
class chainsaw::GmInstalledMachineGun;
#pragma pack(push, 1)
class chainsaw::GmInstalledMachineGunFsmCondition : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::MotionJackSupplierHelper* _Helper_k__BackingField; // 0x30
    chainsaw::GmInstalledMachineGun* _MachineGun_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
