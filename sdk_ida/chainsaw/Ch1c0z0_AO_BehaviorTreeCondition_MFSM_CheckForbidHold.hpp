#pragma once
#include ".\Ch1c0z0_CP11_BehaviorTreeCondition_MFSM_Base.hpp"
class via::GameObject;
class chainsaw::Ch1c0z0ForbidHold;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0_AO_BehaviorTreeCondition_MFSM_CheckForbidHold : public chainsaw::Ch1c0z0_CP11_BehaviorTreeCondition_MFSM_Base {
public:
    via::GameObject* SpawnParamObject; // 0x50
    chainsaw::Ch1c0z0ForbidHold* ForbidHold; // 0x58
}; // Size: 0x60
#pragma pack(pop)
