#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::JewelJointAdditionalInfo : public chainsaw::AppObjectBase {
public:
    int32_t _JewelKind; // 0x10
    char pad_14[0xc];
    via::vec3 _Position; // 0x20
    char pad_3c[0x14];
}; // Size: 0x50
#pragma pack(pop)
