#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class System::String;
class UserUnit;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_JackPlayer : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class __c {
    }; // Size: 0x0

    chainsaw::OccupiedMediator::UserUnit* _OMUnit_k__BackingField; // 0x30
    System::String* KeyName; // 0x38
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x40
}; // Size: 0x48
#pragma pack(pop)
