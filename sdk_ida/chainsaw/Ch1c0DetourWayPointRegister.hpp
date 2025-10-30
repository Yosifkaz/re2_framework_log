#pragma once
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0DetourWayPointRegister : public chainsaw::AppBehaviorBase {
public:
    int32_t _LocID; // 0x50
    bool isRegistered; // 0x54
    char pad_55[0x3];
}; // Size: 0x58
#pragma pack(pop)
