#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f7z0BehaviorTreeAction_MFSM_GrappleFace : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    int32_t ParentLayer; // 0x28
    uint32_t MyFaceBankId; // 0x2c
    System::Guid _TransitionEventId; // 0x30
}; // Size: 0x50
#pragma pack(pop)
