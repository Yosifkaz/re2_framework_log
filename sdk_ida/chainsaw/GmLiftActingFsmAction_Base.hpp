#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::GmLiftActing;
class chainsaw::MotionJackSupplierHelper;
#pragma pack(push, 1)
class chainsaw::GmLiftActingFsmAction_Base : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::GmLiftActing* _Owner; // 0x20
    chainsaw::MotionJackSupplierHelper* _JackHelper; // 0x28
}; // Size: 0x30
#pragma pack(pop)
