#pragma once
#include ".\AnimationControlUnitUserData.hpp"
class chainsaw::NameHash;
class chainsaw::DampingParam;
#pragma pack(push, 1)
class chainsaw::Ch1e3z0NeckControlUserData : public chainsaw::AnimationControlUnitUserData {
public:
    chainsaw::NameHash* _PivotNeckName; // 0x20
    chainsaw::DampingParam* _PivotDampingParam; // 0x28
    float _TerrainNeckPushBacKRotMax; // 0x30
    float _TerrainNeckPushBacKOffsetHeight; // 0x34
    float _TerrainNeckPushBacKOffsetDist; // 0x38
    float _TerrainNeckupHeight; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
