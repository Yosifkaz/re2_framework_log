#pragma once
#include "..\via\Range.hpp"
#include ".\EmShellGeneratorUserData.hpp"
#pragma pack(push, 1)
class chainsaw::EmShellCh1c0z0ThrowingGeneratorUserData : public chainsaw::EmShellGeneratorUserData {
public:
    float HitProbability; // 0x50
    float FixBlur; // 0x54
    via::Range BlurRange; // 0x58
}; // Size: 0x70
#pragma pack(pop)
