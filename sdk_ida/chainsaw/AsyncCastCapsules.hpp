#pragma once
#include "..\via\vec3.hpp"
#include ".\AsyncCastBase.hpp"
#pragma pack(push, 1)
class chainsaw::AsyncCastCapsules : public chainsaw::AsyncCastBase {
public:
    char pad_10[0x10];
    via::vec3 _Start; // 0x20
    char pad_3c[0x10];
}; // Size: 0x4c
#pragma pack(pop)
