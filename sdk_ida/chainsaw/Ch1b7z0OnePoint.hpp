#pragma once
#include "character\ch1b7z0\SetPointClass.hpp"
#include ".\Ch1b7z0PointBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1b7z0OnePoint : public chainsaw::Ch1b7z0PointBase {
public:
    class OnePointClass : public chainsaw::character::ch1b7z0::SetPointClass {
    }; // Size: 0x30

    int32_t _Type; // 0xb0
    char pad_b4[0x4];
}; // Size: 0xb8
#pragma pack(pop)
