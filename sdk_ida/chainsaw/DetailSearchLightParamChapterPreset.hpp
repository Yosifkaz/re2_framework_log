#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::DetailSearchLightParam;
#pragma pack(push, 1)
class chainsaw::DetailSearchLightParamChapterPreset : public chainsaw::AppObjectBase {
public:
    int32_t _Chapter; // 0x10
    char pad_14[0x4];
    chainsaw::DetailSearchLightParam* _LightParamPreset; // 0x18
}; // Size: 0x20
#pragma pack(pop)
