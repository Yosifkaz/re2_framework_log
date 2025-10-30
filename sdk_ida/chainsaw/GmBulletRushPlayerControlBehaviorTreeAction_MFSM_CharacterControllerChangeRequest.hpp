#pragma once
#include ".\GmBulletRushPlayerControlBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHash;
class chainsaw::CharacterControllerSupporter;
#pragma pack(push, 1)
class chainsaw::GmBulletRushPlayerControlBehaviorTreeAction_MFSM_CharacterControllerChangeRequest : public chainsaw::GmBulletRushPlayerControlBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::NameHash* _Key; // 0x80
    uint32_t _Priority; // 0x88
    bool _Immediate; // 0x8c
    char pad_8d[0x3];
}; // Size: 0x90
#pragma pack(pop)
