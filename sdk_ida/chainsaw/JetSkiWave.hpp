#pragma once
#include "..\via\vec2.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::JetSkiWave : public chainsaw::AppObjectBase {
public:
    float _Amplitude; // 0x10
    float _Direction; // 0x14
    float _Wavelength; // 0x18
    char pad_1c[0x4];
    via::vec2 _Origin; // 0x20
    char pad_38[0x8];
}; // Size: 0x40
#pragma pack(pop)
