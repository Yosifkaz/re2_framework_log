#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_SetPreAddMotion : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class MotionInfo : public via::clr::ManagedObject {
    public:
        uint32_t BankID; // 0x10
        uint32_t MotionID; // 0x14
    }; // Size: 0x18

    chainsaw::PlayerBehaviorTreeAction_MFSM_SetPreAddMotion::MotionInfo* SelfSet; // 0x30
    chainsaw::PlayerBehaviorTreeAction_MFSM_SetPreAddMotion::MotionInfo* TargetSet; // 0x38
    bool IsJointMaskChange; // 0x40
    char pad_41[0x3];
    uint32_t JointMask; // 0x44
    via::motion::Motion* _Motion_k__BackingField; // 0x48
    uint32_t PrevJointMaskID; // 0x50
    char pad_54[0x4];
}; // Size: 0x58
#pragma pack(pop)
