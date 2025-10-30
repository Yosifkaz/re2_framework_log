#pragma once
#include "..\System\Enum.hpp"
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
class chainsaw::PartnerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeCondition_MFSM_CheckEnemyDirection : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    class EnemyDirection__ {
    }; // Size: 0x0

    class EnemyDirection : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PartnerHeadUpdater* _PartnerHead_k__BackingField; // 0x40
    int32_t _Direction; // 0x48
    float angle; // 0x4c
}; // Size: 0x50
#pragma pack(pop)
