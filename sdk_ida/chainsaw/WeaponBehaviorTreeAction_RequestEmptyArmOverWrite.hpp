#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::MotionController;
#pragma pack(push, 1)
class chainsaw::WeaponBehaviorTreeAction_RequestEmptyArmOverWrite : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::MotionController* _MotionController; // 0x20
    bool _IsEnable; // 0x28
    char pad_29[0x7];
}; // Size: 0x30
#pragma pack(pop)
