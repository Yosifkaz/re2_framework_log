#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::NoticePointParam : public chainsaw::AppObjectBase {
public:
    uint32_t _TypeBit; // 0x10
    uint32_t _AttachGroupBits; // 0x14
    bool _IsAutoRegist; // 0x18
    char pad_19[0x3];
    int32_t _Priority; // 0x1c
    uint32_t _KeyNameHash; // 0x20
    uint32_t _JointNameHash; // 0x24
    char pad_28[0x8];
    via::vec3 _OffsetPosition; // 0x30
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
