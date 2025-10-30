#pragma once
#include ".\BehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::CommonFsmAction_MotionCtrlBase : public chainsaw::BehaviorTreeActionBase {
public:
    int32_t TargetLayer; // 0x20
}; // Size: 0x24
#pragma pack(pop)
