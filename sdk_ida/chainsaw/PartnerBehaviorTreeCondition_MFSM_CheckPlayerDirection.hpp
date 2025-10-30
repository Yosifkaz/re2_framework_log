#pragma once
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PartnerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeCondition_MFSM_CheckPlayerDirection : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    class PlayerDirection__ {
    }; // Size: 0x0

    class PlayerDirection : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PartnerHeadUpdater* _PartnerHead_k__BackingField; // 0x40
    uint32_t _Direction; // 0x48
    float angle; // 0x4c
}; // Size: 0x50
#pragma pack(pop)
