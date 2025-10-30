#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::StabilityEvaluationSetting : public chainsaw::AppObjectBase {
public:
    int32_t PartsItemId; // 0x10
    float Value; // 0x14
}; // Size: 0x18
#pragma pack(pop)
