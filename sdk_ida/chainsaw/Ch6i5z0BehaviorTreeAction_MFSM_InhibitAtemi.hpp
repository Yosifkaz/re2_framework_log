#pragma once
#include ".\Ch6i5z0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::CharacterBodyUpdater;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch6i5z0BehaviorTreeAction_MFSM_InhibitAtemi : public chainsaw::Ch6i5z0BehaviorTreeAction_MFSM_Base {
public:
    int32_t _frame; // 0x50
    bool _EnableAdvance; // 0x54
    char pad_55[0x3];
    int32_t _StartAdvanceframe; // 0x58
    bool __StartAdjust_k__BackingField; // 0x5c
    char pad_5d[0x3];
    int32_t _EnableGetAnimationMoveLayer_k__BackingField; // 0x60
    char pad_64[0x4];
    chainsaw::CharacterBodyUpdater* _Updater_k__BackingField; // 0x68
    chainsaw::NameHash* _HideNameHash; // 0x70
}; // Size: 0x78
#pragma pack(pop)
