#pragma once
#include ".\MotionJackSupplierHelperFsmAction_Base.hpp"
#pragma pack(push, 1)
class chainsaw::MotionJackSupplierHelperFsmAction_SetParam : public chainsaw::MotionJackSupplierHelperFsmAction_Base {
public:
    int32_t ParamIndex; // 0x28
    bool Value; // 0x2c
    char pad_2d[0x3];
}; // Size: 0x30
#pragma pack(pop)
