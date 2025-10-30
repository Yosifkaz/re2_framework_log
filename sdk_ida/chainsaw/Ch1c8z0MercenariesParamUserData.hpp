#pragma once
#include ".\EnemyMercenariesParamUserData.hpp"
class AreaNode;
class CastRayPositionElement__;
#pragma pack(push, 1)
class chainsaw::Ch1c8z0MercenariesParamUserData : public chainsaw::EnemyMercenariesParamUserData {
public:
    chainsaw::CharacterArea::AreaNode* _ExecutionRotateToPlayerArea; // 0x20
    chainsaw::EnemyCommonParamUserData::CastRayPositionElement__* _Ch6i5z0CastRayPositionSetting; // 0x28
}; // Size: 0x30
#pragma pack(pop)
