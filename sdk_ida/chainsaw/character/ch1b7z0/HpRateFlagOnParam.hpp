#pragma once
#include "..\..\..\System\Guid.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1b7z0::HpRateFlagOnParam : public chainsaw::AppObjectBase {
public:
    float _HpRate; // 0x10
    char pad_14[0x4];
    System::Guid _OnFlag; // 0x18
}; // Size: 0x38
#pragma pack(pop)
