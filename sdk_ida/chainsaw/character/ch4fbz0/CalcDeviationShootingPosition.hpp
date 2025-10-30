#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\AppObjectBase.hpp"
class chainsaw::Ch4fbz0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::character::ch4fbz0::CalcDeviationShootingPosition : public chainsaw::AppObjectBase {
public:
    chainsaw::Ch4fbz0HeadUpdater* _HeadUpdater; // 0x10
    char pad_18[0x8];
    via::vec3 _FireTargetPos; // 0x20
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
