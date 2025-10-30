#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::OptionDescInfoData : public chainsaw::AppObjectBase {
public:
    int32_t _OptionTargetValue; // 0x10
    int32_t _DescTextureID; // 0x14
    int32_t _DescMovieID; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
