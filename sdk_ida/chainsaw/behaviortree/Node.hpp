#pragma once
#include "..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::behaviortree::Node : public chainsaw::AppObjectBase {
public:
    int32_t _ID_k__BackingField; // 0x10
    int32_t _EvaluateType_k__BackingField; // 0x14
    bool _HasAction_k__BackingField; // 0x18
    bool _Active_k__BackingField; // 0x19
    bool _End_k__BackingField; // 0x1a
    bool _NotifyEnd_k__BackingField; // 0x1b
    int32_t _LinkNodeActiveCount_k__BackingField; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
