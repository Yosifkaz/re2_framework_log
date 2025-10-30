#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::posteffect::param::FilmGrain : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool _Enabled; // 0x20
    bool _RandomUVOffset; // 0x21
    char pad_22[0x2];
    float _NoisePower; // 0x24
    float _NoisePowerCroma; // 0x28
    uint32_t _NoiseSize; // 0x2c
    float _NoiseDensity; // 0x30
    float _NoiseContrast; // 0x34
    float _BlendRate; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
