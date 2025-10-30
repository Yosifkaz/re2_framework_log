#pragma once
#include ".\GmBase.hpp"
#include "..\via\Range.hpp"
class chainsaw::CylinderShape;
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::GmBatGroup : public chainsaw::GmBase {
public:
    chainsaw::CylinderShape* _Area; // 0x80
    int32_t _PopCount; // 0x88
    via::Range _FylMoveSpeed; // 0x8c
    char pad_a4[0x8];
}; // Size: 0xac
#pragma pack(pop)
