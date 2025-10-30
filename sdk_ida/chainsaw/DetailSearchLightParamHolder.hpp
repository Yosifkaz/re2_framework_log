#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::DetailSearchLightParam;
#pragma pack(push, 1)
class chainsaw::DetailSearchLightParamHolder : public chainsaw::AppObjectBase {
public:
    bool _IsOverrideLightParam; // 0x10
    char pad_11[0x7];
    chainsaw::DetailSearchLightParam* _LightOverrideParam; // 0x18
}; // Size: 0x20
#pragma pack(pop)
