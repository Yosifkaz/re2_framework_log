#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\..\via\Quaternion.hpp"
#include "..\..\..\via\Range.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::Npc::Shape::Frustum : public chainsaw::AppObjectBase {
public:
    via::vec3 _Position; // 0x10
    char pad_2c[0x4];
    float _Distance; // 0x30
    via::Range _YawRange; // 0x34
    char pad_4c[0x8];
}; // Size: 0x54
#pragma pack(pop)
