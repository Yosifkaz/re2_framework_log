#pragma once
#include "..\via\vec3.hpp"
#include ".\MotionJackSupplierHelperFsmAction_Base.hpp"
#pragma pack(push, 1)
class chainsaw::MotionJackSupplierHelperFsmAction_TargetWarp : public chainsaw::MotionJackSupplierHelperFsmAction_Base {
public:
    char pad_28[0x8];
    via::vec3 TargetPos; // 0x30
}; // Size: 0x4c
#pragma pack(pop)
