#pragma once
#include ".\Ch6CommonBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_McComboAttack : public chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Base {
public:
    bool _AddCnt; // 0x40
    bool _AddCntAfterSet; // 0x41
    char pad_42[0x2];
    int32_t _AfterSetValue; // 0x44
    bool _ClearCnt; // 0x48
    char pad_49[0x3];
}; // Size: 0x4c
#pragma pack(pop)
