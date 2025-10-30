#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::Ch1c0ContextCommon;
class chainsaw::Ch1c0BodyUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_CheckBreakParts : public chainsaw::BehaviorTreeConditionBase {
public:
    bool _IsDetailCheck; // 0x30
    char pad_31[0x3];
    int32_t _CheckPartsSimple; // 0x34
    int32_t _CheckParts; // 0x38
    bool _IsCheckPartsSide; // 0x3c
    char pad_3d[0x3];
    int32_t _CheckPartsSide; // 0x40
    char pad_44[0x4];
    chainsaw::Ch1c0ContextCommon* _Context_k__BackingField; // 0x48
    chainsaw::Ch1c0BodyUpdaterCommon* _BodyUpdater_k__BackingField; // 0x50
}; // Size: 0x58
#pragma pack(pop)
