#pragma once
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PartnerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeCondition_MFSM_CheckFatalEnemyDirection : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    class EnemyDirection__ {
    }; // Size: 0x0

    class EnemyDirection : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PartnerHeadUpdater* _PartnerHead_k__BackingField; // 0x40
    int32_t _Direction; // 0x48
    float _angle_k__BackingField; // 0x4c
}; // Size: 0x50
#pragma pack(pop)
