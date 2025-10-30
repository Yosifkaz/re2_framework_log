#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\..\via\Quaternion.hpp"
#include "..\..\..\via\Range.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::Npc::Shape::Column : public chainsaw::AppObjectBase {
public:
    via::vec3 _Position; // 0x10
    char pad_2c[0x4];
    via::Range _HeightRange; // 0x30
    bool _IsDebugDraw; // 0x48
    char pad_49[0xf];
}; // Size: 0x58
#pragma pack(pop)
