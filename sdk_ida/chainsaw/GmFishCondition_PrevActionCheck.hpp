#pragma once
#include ".\GmFishFsmCondition_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmFishCondition_PrevActionCheck : public chainsaw::GmFishFsmCondition_Base {
public:
    uint32_t _ActionNameHash; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
