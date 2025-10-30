#pragma once
#include "..\via\Range.hpp"
#include ".\CommonFsmAction_MotionCtrlBase.hpp"
#pragma pack(push, 1)
class chainsaw::CommonFsmAction_RandomSpeed : public chainsaw::CommonFsmAction_MotionCtrlBase {
public:
    via::Range Speed; // 0x24
}; // Size: 0x3c
#pragma pack(pop)
