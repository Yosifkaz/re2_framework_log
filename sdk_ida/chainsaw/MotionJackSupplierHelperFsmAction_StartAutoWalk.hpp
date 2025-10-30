#pragma once
#include ".\MotionJackSupplierHelperFsmAction_Base.hpp"
#pragma pack(push, 1)
class chainsaw::MotionJackSupplierHelperFsmAction_StartAutoWalk : public chainsaw::MotionJackSupplierHelperFsmAction_Base {
public:
    uint32_t MotionBankID; // 0x28
    uint32_t MotionID; // 0x2c
}; // Size: 0x30
#pragma pack(pop)
