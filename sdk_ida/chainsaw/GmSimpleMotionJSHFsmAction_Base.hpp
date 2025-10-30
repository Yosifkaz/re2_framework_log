#pragma once
#include ".\MotionJackSupplierHelperFsmAction_Base.hpp"
class chainsaw::GmSimpleMotion;
#pragma pack(push, 1)
class chainsaw::GmSimpleMotionJSHFsmAction_Base : public chainsaw::MotionJackSupplierHelperFsmAction_Base {
public:
    chainsaw::GmSimpleMotion* _SimpleMotion; // 0x28
}; // Size: 0x30
#pragma pack(pop)
