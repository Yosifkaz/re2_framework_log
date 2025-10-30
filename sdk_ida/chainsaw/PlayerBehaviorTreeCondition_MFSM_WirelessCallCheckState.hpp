#pragma once
#include "..\System\Nullable_1_chainsaw\RadioMsgEndType_.hpp"
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_MFSM_WirelessCallCheckState : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    int32_t _State; // 0x40
    System::Nullable_1_chainsaw::RadioMsgEndType_ _EndType; // 0x44
}; // Size: 0x5c
#pragma pack(pop)
