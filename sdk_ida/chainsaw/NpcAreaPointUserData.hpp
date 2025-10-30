#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\navigation\map\NodeUserData.hpp"
#pragma pack(push, 1)
class chainsaw::NpcAreaPointUserData : public via::navigation::map::NodeUserData {
public:
    class CastRayResponse : public chainsaw::AppObjectBase {
    public:
        bool IsHit; // 0x10
        char pad_11[0xf];
        via::vec3 Point; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    via::vec3 CastRayOffset; // 0x10
    char pad_2c[0x4];
    via::vec3 CastRayOffsetInverseAxisX; // 0x30
    char pad_4c[0x4];
    via::vec3 CastRayOffsetInverseAxisY; // 0x50
    char pad_6c[0x4];
    via::vec3 CastRayOffsetInverseAxisZ; // 0x70
    char pad_8c[0x4];
    chainsaw::NpcAreaPointUserData::CastRayResponse* CastRayResponseAxisX; // 0x90
    chainsaw::NpcAreaPointUserData::CastRayResponse* CastRayResponseInverseAxisX; // 0x98
    chainsaw::NpcAreaPointUserData::CastRayResponse* CastRayResponseAxisY; // 0xa0
    chainsaw::NpcAreaPointUserData::CastRayResponse* CastRayResponseInverseAxisY; // 0xa8
    chainsaw::NpcAreaPointUserData::CastRayResponse* CastRayResponseAxisZ; // 0xb0
    chainsaw::NpcAreaPointUserData::CastRayResponse* CastRayResponseInverseAxisZ; // 0xb8
}; // Size: 0xc0
#pragma pack(pop)
