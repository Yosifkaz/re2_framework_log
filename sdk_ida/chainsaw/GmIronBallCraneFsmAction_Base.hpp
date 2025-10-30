#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::MotionJackSupplierHelper;
class chainsaw::GmIronBallCrane;
#pragma pack(push, 1)
class chainsaw::GmIronBallCraneFsmAction_Base : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::MotionJackSupplierHelper* _Helper_k__BackingField; // 0x20
    chainsaw::GmIronBallCrane* _Crane_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
