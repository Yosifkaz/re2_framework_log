#pragma once
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PlayerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeCondition_MFSM_CheckPartnerDirection : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    class EnemyDirection__ {
    }; // Size: 0x0

    class EnemyDirection : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PlayerHeadUpdater* _PlayerHead_k__BackingField; // 0x40
    uint32_t _Direction; // 0x48
    float _angle; // 0x4c
}; // Size: 0x50
#pragma pack(pop)
