#pragma once
#include ".\GmMouseFsmCondition_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmMouseCondition_WallCheck : public chainsaw::GmMouseFsmCondition_Base {
public:
    int32_t _WallDirection; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
