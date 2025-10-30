#pragma once
#include "..\via\Range.hpp"
#include "character\ch1b7z0\SetPointClass.hpp"
#include ".\Ch1b7z0PointBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1b7z0ClimbShotPoint : public chainsaw::Ch1b7z0PointBase {
public:
    class ClimbShotPointClass : public chainsaw::character::ch1b7z0::SetPointClass {
    public:
        int32_t _ClimbShotPointType; // 0x30
    }; // Size: 0x34

    class ClimbShotPointClass__ {
    }; // Size: 0x0

    chainsaw::Ch1b7z0ClimbShotPoint::ClimbShotPointClass__* _ClimbShotPoint; // 0xb0
    via::Range _IntervalTime; // 0xb8
    char pad_d0[0x8];
}; // Size: 0xd8
#pragma pack(pop)
