#pragma once
#include "..\via\Range.hpp"
#include ".\ShellGeneratorBaseUserData.hpp"
class chainsaw::HarpoonShellInfoUserData;
#pragma pack(push, 1)
class chainsaw::ShellThrowingHarpoonGeneratorUserData : public chainsaw::ShellGeneratorBaseUserData {
public:
    chainsaw::HarpoonShellInfoUserData* _ShellInfoUserData; // 0x48
    via::Range BlurRangeX; // 0x50
    float DelLagoBattleShellLifeDistance; // 0x68
    float HitWaterOffsetY; // 0x6c
}; // Size: 0x70
#pragma pack(pop)
