#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class via::motion::Motion;
class chainsaw::Ch1c0z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_SyncMotion : public chainsaw::BehaviorTreeActionBase {
public:
    bool _FirstPlayMotion_k__BackingField; // 0x20
    char pad_21[0x7];
    via::motion::Motion* _SelfMotion_k__BackingField; // 0x28
    via::motion::Motion* _ParentMotion_k__BackingField; // 0x30
    chainsaw::Ch1c0z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x38
    uint32_t _DefaultMotionID; // 0x40
    uint32_t _DefaultMotionBankID; // 0x44
    int32_t _SyncMotionLayer; // 0x48
    float _FirstInterpolateFrame; // 0x4c
    float _InterpolateFrame; // 0x50
    char pad_54[0x4];
}; // Size: 0x58
#pragma pack(pop)
