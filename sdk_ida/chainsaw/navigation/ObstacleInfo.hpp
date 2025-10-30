#pragma once
#include "..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::navigation::ObstacleInfo : public chainsaw::AppObjectBase {
public:
    float LifeTime; // 0x10
    float Radius; // 0x14
    float Height; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
