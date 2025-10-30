#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyActionStateInfo : public chainsaw::AppObjectBase {
public:
    uint32_t _Action_k__BackingField; // 0x10
    uint32_t _PrevAction_k__BackingField; // 0x14
    int32_t _Category_k__BackingField; // 0x18
    int32_t _Priority_k__BackingField; // 0x1c
    bool _ThinkOff_k__BackingField; // 0x20
    bool _ActionEnd_k__BackingField; // 0x21
    bool _ActionTrigger_k__BackingField; // 0x22
    char pad_23[0x1];
    uint32_t _ActionTriggerFrame_k__BackingField; // 0x24
}; // Size: 0x28
#pragma pack(pop)
