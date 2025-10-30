#pragma once
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyCommonOptionUserData : public chainsaw::AppUserdataBase {
public:
    float _GrappleEscapeButtonMashPerSec; // 0x20
}; // Size: 0x24
#pragma pack(pop)
