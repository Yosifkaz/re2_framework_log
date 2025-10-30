#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::IkLookAt2Tracks : public chainsaw::AppTracksBase {
public:
    bool _RequestEnable; // 0x14
    char pad_15[0x3];
    float _BlendFrame; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
