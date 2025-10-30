#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::DialogSessionUnit__;
#pragma pack(push, 1)
class chainsaw::DialogSessionUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::DialogSessionUnit__* _DialogSessionList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
