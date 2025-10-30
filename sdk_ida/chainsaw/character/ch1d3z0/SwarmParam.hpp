#pragma once
#include "..\..\..\via\RangeI.hpp"
#include "..\..\..\via\Range.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
#include "..\..\AppObjectBase.hpp"
class via::vec3__;
#pragma pack(push, 1)
class chainsaw::character::ch1d3z0::SwarmParam : public chainsaw::AppObjectBase {
public:
    class MemberMax_RankParam : public via::clr::ManagedObject {
    public:
        via::RangeI _GameRank; // 0x10
    }; // Size: 0x28

    class MemberMax_RankParam__ {
    }; // Size: 0x0

    bool _IsAttacker; // 0x10
    char pad_11[0x3];
    via::Range _DistanceRange; // 0x14
    int32_t _ModeRestriction; // 0x2c
    float _GroundModeTime; // 0x30
    float _AirModeTime; // 0x34
    bool _CanCamouflageInBattle; // 0x38
    char pad_39[0x7];
    via::vec3__* _StepVector; // 0x40
    via::Range _StepHeightLimit; // 0x48
}; // Size: 0x60
#pragma pack(pop)
