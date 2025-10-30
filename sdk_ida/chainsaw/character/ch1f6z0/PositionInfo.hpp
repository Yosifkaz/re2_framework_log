#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\AppObjectBase.hpp"
class chainsaw::character::ch1f6z0::LinkInfo__;
#pragma pack(push, 1)
class chainsaw::character::ch1f6z0::PositionInfo : public chainsaw::AppObjectBase {
public:
    int32_t _Index; // 0x10
    char pad_14[0xc];
    via::vec3 _Position; // 0x20
    char pad_3c[0x4];
    via::vec3 _Direction; // 0x40
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
