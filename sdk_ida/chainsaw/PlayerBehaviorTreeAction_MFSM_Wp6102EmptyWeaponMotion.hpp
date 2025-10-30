#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_Wp6102EmptyWeaponMotion : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    bool _SetLayer; // 0x30
    char pad_31[0x3];
    int32_t _LayerNo; // 0x34
    bool _FirstUpdate; // 0x38
    bool _ApplyMotion; // 0x39
    char pad_3a[0x2];
}; // Size: 0x3c
#pragma pack(pop)
