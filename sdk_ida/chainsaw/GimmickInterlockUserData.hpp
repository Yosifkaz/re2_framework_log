#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::ContextID__;
#pragma pack(push, 1)
class chainsaw::GimmickInterlockUserData : public chainsaw::AppUserdataBase {
public:
    uint32_t _GroupNameHash; // 0x20
    char pad_24[0x4];
    chainsaw::ContextID__* _ContextIDList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
