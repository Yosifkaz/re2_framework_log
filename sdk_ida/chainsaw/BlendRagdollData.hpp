#pragma once
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::BlendRagdollData : public chainsaw::AppUserdataBase {
public:
    int32_t _BlendRagdollState; // 0x20
    int32_t _BlendRagdollType; // 0x24
}; // Size: 0x28
#pragma pack(pop)
