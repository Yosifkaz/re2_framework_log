#pragma once
#include "..\System\Guid.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::PartnerBehaviorTreeAction_MFSM_RequestRandomConv::MsgInfo_14695981039346656037;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_RequestRandomConv : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class MsgInfo : public chainsaw::AppObjectBase {
    public:
        System::Guid _MessageID; // 0x10
    }; // Size: 0x30

    class MsgInfo__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::PartnerBehaviorTreeAction_MFSM_RequestRandomConv::MsgInfo_14695981039346656037* _MsgInfos; // 0x30
    float _WaitTime; // 0x38
    char pad_3c[0x4];
    chainsaw::Timer* _CallTimer; // 0x40
    uint32_t _TotalParcent; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
