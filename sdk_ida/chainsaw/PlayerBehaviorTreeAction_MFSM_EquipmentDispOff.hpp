#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::PlayerEquipment;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_EquipmentDispOff : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::PlayerEquipment* PlayerEquipment; // 0x30
}; // Size: 0x38
#pragma pack(pop)
