#pragma once
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
class chainsaw::CatapultStone;
class Param;
#pragma pack(push, 1)
class chainsaw::GmInstantStone : public chainsaw::GmBase {
public:
    float _Pitch; // 0x80
    char pad_84[0xc];
    via::vec3 _TargetPos; // 0x90
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)
