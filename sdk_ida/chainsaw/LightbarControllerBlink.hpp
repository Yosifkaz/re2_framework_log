#pragma once
#include "..\via\Color.hpp"
#include ".\AppObjectBase.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::LightbarControllerBlink : public chainsaw::AppObjectBase {
public:
    via::Color _BrightColor; // 0x10
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
