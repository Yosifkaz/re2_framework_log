#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::FuzzyTutorialSingleSetting : public chainsaw::AppObjectBase {
public:
    int32_t _WorkKind; // 0x10
    char pad_14[0x4];
    System::Guid _StartFlag; // 0x18
    float _RepeatInputTime; // 0x38
    float _NoneInputTime; // 0x3c
    char pad_40[0x8];
}; // Size: 0x48
#pragma pack(pop)
