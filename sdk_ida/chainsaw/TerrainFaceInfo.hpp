#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::TerrainFaceInfo : public via::clr::ManagedObject {
public:
    bool _IsHit_k__BackingField; // 0x10
    char pad_11[0x3];
    int32_t _Type_k__BackingField; // 0x14
    char pad_18[0x8];
    via::vec3 _Position_k__BackingField; // 0x20
    char pad_3c[0x4];
    via::vec3 _TiltUp_k__BackingField; // 0x40
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
