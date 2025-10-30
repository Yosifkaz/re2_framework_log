#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Rotate.hpp"
class chainsaw::PartnerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_ShootRotate : public chainsaw::PlayerBehaviorTreeAction_MFSM_Rotate {
public:
    chainsaw::PartnerHeadUpdater* _PartnerHead_k__BackingField; // 0x90
    bool _IsAlways; // 0x98
    char pad_99[0x3];
    float _Speed; // 0x9c
}; // Size: 0xa0
#pragma pack(pop)
