#pragma once
#include ".\PathPointBase.hpp"
#pragma pack(push, 1)
class via::landscape::path::PathPoint : public via::landscape::path::PathPointBase {
    char pad_30[0x30];
}; // Size: 0x60
#pragma pack(pop)
