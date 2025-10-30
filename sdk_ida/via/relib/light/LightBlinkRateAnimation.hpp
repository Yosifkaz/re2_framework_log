#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\Color.hpp"
#pragma pack(push, 1)
class via::relib::light::LightBlinkRateAnimation : public via::clr::ManagedObject {
public:
    float BlinkRate; // 0x10
    via::Color BlinkColor; // 0x14
}; // Size: 0x28
#pragma pack(pop)
