#pragma once
#include "..\via\clr\ManagedObject.hpp"
class System::UInt32__;
#pragma pack(push, 1)
class chainsaw::CharacterRainShaderParam : public via::clr::ManagedObject {
public:
    float _WetRate; // 0x10
    float _RainRate; // 0x14
    float _RainScale; // 0x18
    char pad_1c[0x4];
    System::UInt32__* _RainSplashID; // 0x20
}; // Size: 0x28
#pragma pack(pop)
