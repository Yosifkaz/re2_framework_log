#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_MFSM_RequestArmInhibitInPutOut : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    float _ExitFrameOffset; // 0x30
    char pad_34[0x4];
    chainsaw::NameHash* _ArmHash; // 0x38
}; // Size: 0x40
#pragma pack(pop)
