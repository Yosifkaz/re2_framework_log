#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch1c0SubState_MemberBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0SubState_MemberA : public chainsaw::Ch1c0SubState_MemberBase {
public:
    char pad_28[0x8];
    via::vec3 _PrevDestination; // 0x30
}; // Size: 0x4c
#pragma pack(pop)
