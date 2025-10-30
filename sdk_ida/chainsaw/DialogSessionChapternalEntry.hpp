#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::DialogSessionUserdata;
#pragma pack(push, 1)
class chainsaw::DialogSessionChapternalEntry : public chainsaw::AppObjectBase {
public:
    int32_t _Chapter; // 0x10
    char pad_14[0x4];
    chainsaw::DialogSessionUserdata* _Userdata; // 0x18
}; // Size: 0x20
#pragma pack(pop)
