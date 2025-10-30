#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::PlaythroughStatsSave : public chainsaw::AppObjectBase {
public:
    uint64_t _TotalPlaythoughTime; // 0x10
}; // Size: 0x18
#pragma pack(pop)
