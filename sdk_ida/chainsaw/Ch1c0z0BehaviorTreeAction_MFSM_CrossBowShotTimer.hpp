#pragma once
#include ".\Ch1c0z0BehaviorTreeAction_CommonBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_CrossBowShotTimer : public chainsaw::Ch1c0z0BehaviorTreeAction_CommonBase {
public:
    class ReturnStateType__ {
    }; // Size: 0x0

    class ReturnStateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ReturnState; // 0x28
    bool _UseRankParamUserData; // 0x2c
    char pad_2d[0x3];
    float _Count; // 0x30
    char pad_34[0x4];
    chainsaw::Timer* _Timer; // 0x38
}; // Size: 0x40
#pragma pack(pop)
