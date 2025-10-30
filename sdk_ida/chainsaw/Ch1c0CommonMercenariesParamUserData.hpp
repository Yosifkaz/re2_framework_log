#pragma once
#include "..\via\Range.hpp"
#include ".\EnemyMercenariesParamUserData.hpp"
class AreaNode;
class CastRayPositionElement__;
#pragma pack(push, 1)
class chainsaw::Ch1c0CommonMercenariesParamUserData : public chainsaw::EnemyMercenariesParamUserData {
public:
    via::Range _EndApproachNoAttackRange; // 0x20
    float _Ch6i1LanceMeleeBlowRateXZ; // 0x38
    float _Ch6i1LanceMeleeBlowRateY; // 0x3c
    float _Ch6i1LanceMeleeBlowDampingRate; // 0x40
    float _Ch6i1LanceMeleeBlowDampingTime; // 0x44
    chainsaw::CharacterArea::AreaNode* _ExecutionRotateToPlayerArea; // 0x48
    float _Ch3a8z0B2BDistance; // 0x50
    char pad_54[0x4];
    chainsaw::EnemyCommonParamUserData::CastRayPositionElement__* _Ch6i5z0CastRayPositionSetting; // 0x58
}; // Size: 0x60
#pragma pack(pop)
