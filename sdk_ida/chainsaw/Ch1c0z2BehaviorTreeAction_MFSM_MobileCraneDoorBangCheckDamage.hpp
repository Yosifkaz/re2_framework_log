#pragma once
#include ".\Ch1c0z2BehaviorTreeAction_MFSM_MobileCraneDoorBangBase.hpp"
class chainsaw::MotionJackSupplierHelper;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::Ch1c0z2BehaviorTreeAction_MFSM_MobileCraneDoorBangCheckDamage : public chainsaw::Ch1c0z2BehaviorTreeAction_MFSM_MobileCraneDoorBangBase {
public:
    chainsaw::MotionJackSupplierHelper* _Helper_k__BackingField; // 0x48
    bool _NotFalloutUntilDeath; // 0x50
    char pad_51[0x3];
    int32_t _EnduranceHitPoint; // 0x54
    chainsaw::CharacterContext* _EnemyContext; // 0x58
    int32_t _AccumulationDamage; // 0x60
    bool _FalloutRequestIsDone; // 0x64
    char pad_65[0x3];
}; // Size: 0x68
#pragma pack(pop)
