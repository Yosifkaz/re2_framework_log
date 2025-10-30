#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::CustomApplyInfo : public chainsaw::AppObjectBase {
public:
    int32_t CustomCategory; // 0x10
    int32_t NowLevel; // 0x14
    int32_t ApplyLevel; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
