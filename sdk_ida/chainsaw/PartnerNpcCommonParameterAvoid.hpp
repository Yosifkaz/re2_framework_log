#pragma once
#include ".\NpcCommonParameterUnit.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::PartnerNpcCommonParameterAvoid : public chainsaw::NpcCommonParameterUnit {
public:
    class MoveParam : public via::clr::ManagedObject {
    public:
        float _StopDistance; // 0x10
        float _WalkDistance; // 0x14
        float _FollowerDistance; // 0x18
    }; // Size: 0x1c

    class DougeParam : public via::clr::ManagedObject {
    public:
        float _WallHitLength; // 0x10
    }; // Size: 0x14

    chainsaw::PartnerNpcCommonParameterAvoid::MoveParam* _Move; // 0x20
    chainsaw::PartnerNpcCommonParameterAvoid::DougeParam* _Douge; // 0x28
}; // Size: 0x30
#pragma pack(pop)
