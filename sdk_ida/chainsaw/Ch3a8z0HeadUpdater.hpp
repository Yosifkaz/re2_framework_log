#pragma once
#include ".\Ch6CommonHeadUpdater.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Ch3a8z0HeadUpdater : public chainsaw::Ch6CommonHeadUpdater {
public:
    bool _NowHookShotMelee; // 0x5c0
    bool _NowHookShotShieldBreak; // 0x5c1
    bool _NowFatalKick; // 0x5c2
    bool _NowFatalRoundKick; // 0x5c3
    bool _NowFatalHookShot; // 0x5c4
    char pad_5c5[0x3];
    via::GameObject* __FatalHookShotTarget_k__BackingField; // 0x5c8
    int32_t _FookShotMeleeHitCount; // 0x5d0
    uint32_t _FookShotMeleeAttackID; // 0x5d4
}; // Size: 0x5d8
#pragma pack(pop)
