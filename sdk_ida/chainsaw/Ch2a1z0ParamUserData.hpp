#pragma once
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch2a1z0ParamUserData : public chainsaw::AppUserdataBase {
public:
    float DangerDistance; // 0x20
    float SafeDistance; // 0x24
    float DangerGameOverTime; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
