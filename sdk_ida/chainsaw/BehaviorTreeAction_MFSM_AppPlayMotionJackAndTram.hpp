#pragma once
#include ".\BehaviorTreeAction_MFSM_AppPlayMotion.hpp"
class via::motion::MotionJackFsm2;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_AppPlayMotionJackAndTram : public chainsaw::BehaviorTreeAction_MFSM_AppPlayMotion {
public:
    via::motion::MotionJackFsm2* _MotionJackFsm_k__BackingField; // 0x50
    chainsaw::CharacterContext* _Context_k__BackingField; // 0x58
    uint32_t _StateNameHash; // 0x60
    uint32_t _ReverseStateNameHash; // 0x64
    uint32_t _ReverseMotionID; // 0x68
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
