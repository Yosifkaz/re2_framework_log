#pragma once
#include ".\Ch1c0z0_CP11_BehaviorTreeCondition_MFSM_Base.hpp"
class chainsaw::Ch1c0zxFixedCrossBowIgnoreJackGimmick_CP11;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_IsKeepShooting_CP11 : public chainsaw::Ch1c0z0_CP11_BehaviorTreeCondition_MFSM_Base {
public:
    bool _CheckJackPlayer; // 0x50
    char pad_51[0x7];
    chainsaw::Ch1c0zxFixedCrossBowIgnoreJackGimmick_CP11* SpawnParamOption; // 0x58
    bool EmptyOption; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)
