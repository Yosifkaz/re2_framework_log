#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include ".\EmShellGeneratorUserData.hpp"
class chainsaw::ShellBlurInfo;
#pragma pack(push, 1)
class chainsaw::EmShellCh1c0z0ThrowingExtraGeneratorUserData : public chainsaw::EmShellGeneratorUserData {
public:
    bool _UseMaxDistance; // 0x50
    char pad_51[0x3];
    float _MaxDistance; // 0x54
    bool _UseBlur; // 0x58
    char pad_59[0x7];
    chainsaw::ShellBlurInfo* _BlurInfo; // 0x60
    bool _IsUseHorizontalBlurRange; // 0x68
    char pad_69[0x3];
    float HitProbability; // 0x6c
    float FixBlur; // 0x70
    via::Range BlurRange; // 0x74
    bool StingTerrain; // 0x8c
    char pad_8d[0x3];
    float PlayerStingTime; // 0x90
    bool MoveVecUse; // 0x94
    char pad_95[0xb];
    via::vec3 StartMoveVec; // 0xa0
    char pad_bc[0x4];
    via::Range MoveRandomRateZ; // 0xc0
    via::Range TargetOffsetRandomX; // 0xd8
}; // Size: 0xf0
#pragma pack(pop)
