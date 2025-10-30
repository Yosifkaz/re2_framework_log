#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::StageID__;
#pragma pack(push, 1)
class chainsaw::AIMapGroupUserData : public chainsaw::AppUserdataBase {
public:
    int32_t _GroupID; // 0x20
    char pad_24[0x4];
    chainsaw::StageID__* _TargetStages; // 0x28
    chainsaw::StageID__* _AdjacentStages; // 0x30
}; // Size: 0x38
#pragma pack(pop)
