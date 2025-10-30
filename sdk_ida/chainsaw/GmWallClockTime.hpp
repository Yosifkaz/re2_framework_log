#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GmWallClockTime : public chainsaw::AppObjectBase {
public:
    int32_t _Hour; // 0x10
    int32_t _Minute; // 0x14
}; // Size: 0x18
#pragma pack(pop)
