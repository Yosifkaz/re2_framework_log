#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_RequestSoundSupport : public chainsaw::BehaviorTreeActionBase {
public:
    System::Guid _MsgID; // 0x20
}; // Size: 0x40
#pragma pack(pop)
