#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::GmKennel;
#pragma pack(push, 1)
class chainsaw::GmKennelFsmConditionBase : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::GmKennel* _Owner_k__BackingField; // 0x30
    int32_t _Seatindex; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
