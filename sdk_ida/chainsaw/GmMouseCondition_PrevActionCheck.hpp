#pragma once
#include ".\GmMouseFsmCondition_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmMouseCondition_PrevActionCheck : public chainsaw::GmMouseFsmCondition_Base {
public:
    uint32_t _ActionNameHash; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
