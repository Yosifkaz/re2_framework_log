#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::NoticePointViewCheckParam : public chainsaw::AppObjectBase {
public:
    uint32_t _JointNameHash; // 0x10
    char pad_14[0xc];
    via::vec3 _OffsetPosition; // 0x20
}; // Size: 0x3c
#pragma pack(pop)
