#pragma once
#include "character\ch1f8z0\SetPointClass.hpp"
#include "..\via\vec3.hpp"
#include ".\Ch1f8z0PointBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f8z0GroundTentacleAttackPoint : public chainsaw::Ch1f8z0PointBase {
public:
    class GroundTentacleAttackPointClass__ {
    }; // Size: 0x0

    class GroundTentacleAttackPointClass : public chainsaw::character::ch1f8z0::SetPointClass {
    }; // Size: 0x30

    class __c__DisplayClass8_0 {
    public:
        char pad_0[0x10];
        via::vec3 checkTargetPos; // 0x10
    }; // Size: 0x2c

}; // Size: 0xa8
#pragma pack(pop)
