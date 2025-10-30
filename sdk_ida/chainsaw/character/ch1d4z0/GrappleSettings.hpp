#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1d4z0::GrappleSettings : public chainsaw::AppObjectBase {
public:
    bool _EnabledKnife; // 0x10
    bool _EnabledPush; // 0x11
    char pad_12[0x2];
    int32_t _PushCount; // 0x14
}; // Size: 0x18
#pragma pack(pop)
