#pragma once
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::HateControllerUserData : public chainsaw::AppUserdataBase {
public:
    bool _EnableSerchingState; // 0x20
    bool _HateDown; // 0x21
    char pad_22[0x2];
    float _HateDownTime; // 0x24
    bool _AttentionDown; // 0x28
    char pad_29[0x3];
    float _AttentionDownTime; // 0x2c
}; // Size: 0x30
#pragma pack(pop)
