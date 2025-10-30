#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\GmOMUnitBase.hpp"
#pragma pack(push, 1)
class chainsaw::GmOccupyAndJumpPos : public chainsaw::GmOMUnitBase {
public:
    via::vec3 _Position; // 0x90
    char pad_ac[0x14];
}; // Size: 0xc0
#pragma pack(pop)
