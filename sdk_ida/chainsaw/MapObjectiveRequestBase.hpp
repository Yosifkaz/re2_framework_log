#pragma once
#include ".\AppObjectBase.hpp"
class StatementMapObjective;
#pragma pack(push, 1)
class chainsaw::MapObjectiveRequestBase : public chainsaw::AppObjectBase {
public:
    chainsaw::GameConditionCollector::StatementMapObjective* Statement; // 0x10
    bool _EnableCreateIcon_k__BackingField; // 0x18
    char pad_19[0x3];
    int32_t _CurrPhase_k__BackingField; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
