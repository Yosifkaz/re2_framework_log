#pragma once
#include ".\Ch4faz1BehaviorTreeAction_MFSM_Base.hpp"
class via::GameObject;
class via::motion::MotionFsm2;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch4faz1BehaviorTreeAction_MFSM_SetBloodsuckerMotion : public chainsaw::Ch4faz1BehaviorTreeAction_MFSM_Base {
public:
    bool _IsHeadChange_k__BackingField; // 0x78
    char pad_79[0x7];
    chainsaw::NameHash* _NodeName; // 0x80
    chainsaw::NameHash* _AttachJointName; // 0x88
}; // Size: 0x90
#pragma pack(pop)
