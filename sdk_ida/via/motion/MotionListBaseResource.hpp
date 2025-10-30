#pragma once
#include ".\MotionBaseResource.hpp"
#pragma pack(push, 1)
class via::motion::MotionListBaseResource : public via::motion::MotionBaseResource {
    char pad_50[0x30];
}; // Size: 0x80
#pragma pack(pop)
