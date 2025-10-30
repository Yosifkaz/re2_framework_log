#pragma once
#include ".\MotionJackSupplierHelperFsmAction_Base.hpp"
#pragma pack(push, 1)
class chainsaw::MotionJackSupplierHelperFsmAction_ChangeMotionSpeed : public chainsaw::MotionJackSupplierHelperFsmAction_Base {
public:
    float Speed; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
