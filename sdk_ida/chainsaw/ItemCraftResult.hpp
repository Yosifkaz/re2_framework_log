#pragma once
#include ".\AppObjectBase.hpp"
class via::AnimationCurve;
class chainsaw::ItemCraftGenerateNumUniqueSetting;
#pragma pack(push, 1)
class chainsaw::ItemCraftResult : public chainsaw::AppObjectBase {
public:
    int32_t _ItemID; // 0x10
    int32_t _GeneratedNumMin; // 0x14
    int32_t _GeneratedNumMax; // 0x18
    char pad_1c[0x4];
    chainsaw::ItemCraftGenerateNumUniqueSetting* _GenerateNumUniqueSetting; // 0x20
    via::AnimationCurve* _ProbabilityCurve; // 0x28
    bool _IsEnableProbabilityCurve; // 0x30
    char pad_31[0x7];
}; // Size: 0x38
#pragma pack(pop)
