#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ForceFollowUserData : public chainsaw::AppUserdataBase {
public:
    class TimeCorrection : public chainsaw::AppObjectBase {
    public:
        float Time; // 0x10
        float Correction; // 0x14
    }; // Size: 0x18

    class TimeCorrection__ {
    }; // Size: 0x0

    float WarningLine; // 0x20
    float RecoveryLine; // 0x24
    chainsaw::ForceFollowUserData::TimeCorrection__* TimeCorrectionList; // 0x28
    float WarningGhostCorrection; // 0x30
    float WarningBattleCorrection; // 0x34
    float WarningDoorCorrection; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
