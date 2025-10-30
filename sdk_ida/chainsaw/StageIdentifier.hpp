#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::StageIdentifier : public chainsaw::AppObjectBase {
public:
    int32_t _Location; // 0x10
    int32_t _Stage; // 0x14
    int32_t _Area; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
