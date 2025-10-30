#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::OptionTextChangeSetting : public chainsaw::AppObjectBase {
public:
    float _FadeOutSec; // 0x10
    float _WaitSec; // 0x14
    float _FadeInSec; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
