#pragma once
#include ".\MotionListBaseResource.hpp"
#pragma pack(push, 1)
class via::motion::MotionCameraListResource : public via::motion::MotionListBaseResource {
    char pad_80[0x10];
}; // Size: 0x90
#pragma pack(pop)
