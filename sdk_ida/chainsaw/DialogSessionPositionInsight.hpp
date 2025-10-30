#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\vec2.hpp"
#pragma pack(push, 1)
class chainsaw::DialogSessionPositionInsight : public via::clr::ManagedObject {
public:
    via::vec3 _Pos; // 0x10
    char pad_2c[0x4];
    via::vec2 _Ratio; // 0x30
    char pad_48[0x8];
}; // Size: 0x50
#pragma pack(pop)
