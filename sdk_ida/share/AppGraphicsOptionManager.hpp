#pragma once
#include "..\AppSingletonBase.hpp"
class share::AppGraphicsOptionManagerCore;
#pragma pack(push, 1)
class share::AppGraphicsOptionManager : public AppSingletonBase {
public:
    share::AppGraphicsOptionManagerCore* _core; // 0x10
    bool _conectableHDR; // 0x18
    char pad_19[0x7];
}; // Size: 0x20
#pragma pack(pop)
