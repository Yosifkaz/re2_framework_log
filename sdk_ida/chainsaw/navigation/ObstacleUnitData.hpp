#pragma once
#include "..\..\via\vec3.hpp"
#include "..\AppObjectBase.hpp"
class chainsaw::navigation::ObstacleInfo;
class share::PrefabController;
#pragma pack(push, 1)
class chainsaw::navigation::ObstacleUnitData : public chainsaw::AppObjectBase {
public:
    share::PrefabController* _Prefab; // 0x10
    float _Interval; // 0x18
    char pad_1c[0x4];
    via::vec3 _OffsetPos; // 0x20
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
