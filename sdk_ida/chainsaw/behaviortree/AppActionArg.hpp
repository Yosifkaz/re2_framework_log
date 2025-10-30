#pragma once
#include ".\AppContentArg.hpp"
#pragma pack(push, 1)
class chainsaw::behaviortree::AppActionArg : public chainsaw::behaviortree::AppContentArg {
public:
    bool _DoneAction_k__BackingField; // 0x38
    bool _NotifiedNodeEnd_k__BackingField; // 0x39
    char pad_3a[0x2];
    int32_t _NodeID_k__BackingField; // 0x3c
    int32_t _ActionID_k__BackingField; // 0x40
}; // Size: 0x44
#pragma pack(pop)
