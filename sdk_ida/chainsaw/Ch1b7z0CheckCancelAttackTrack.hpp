#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1b7z0CheckCancelAttackTrack : public chainsaw::AppTracksBase {
public:
    bool _CheckEnableCancelAttack; // 0x14
    bool _CancelAttackRange; // 0x15
    bool _NonTime; // 0x16
    bool _CheckCnecelAttackNext; // 0x17
    int32_t _CheckCnecelAttackNextPer; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
