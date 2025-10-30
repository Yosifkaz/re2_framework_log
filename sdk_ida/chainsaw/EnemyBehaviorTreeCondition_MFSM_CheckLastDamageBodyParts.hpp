#pragma once
#include ".\EnemyBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_CheckLastDamageBodyParts : public chainsaw::EnemyBehaviorTreeCondition_MFSM_Base {
public:
    bool _IsDetailCheck; // 0x38
    char pad_39[0x3];
    int32_t _CheckPartsSimple; // 0x3c
    bool _IsCheckPartsSimpleSide; // 0x40
    char pad_41[0x3];
    int32_t _CheckPartsSimpleSide; // 0x44
    int32_t _CheckParts; // 0x48
    bool _IsCheckPartsSide; // 0x4c
    char pad_4d[0x3];
    int32_t _CheckPartsSide; // 0x50
}; // Size: 0x54
#pragma pack(pop)
