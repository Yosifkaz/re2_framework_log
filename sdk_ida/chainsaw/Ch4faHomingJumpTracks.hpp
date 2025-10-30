#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4faHomingJumpTracks : public chainsaw::AppTracksBase {
public:
    bool _UpdateTargetPosition; // 0x14
    bool _IsMoveUp; // 0x15
    char pad_16[0x2];
    float _MoveUpRate; // 0x18
    bool _IsMoveDown; // 0x1c
    char pad_1d[0x3];
    float _MoveDownRate; // 0x20
    bool _IsHorizontalMove; // 0x24
    char pad_25[0x3];
}; // Size: 0x28
#pragma pack(pop)
