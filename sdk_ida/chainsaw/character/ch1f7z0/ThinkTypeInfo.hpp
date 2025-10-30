#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::character::ch1f7z0::ThinkTypeParam;
#pragma pack(push, 1)
class chainsaw::character::ch1f7z0::ThinkTypeInfo : public chainsaw::AppObjectBase {
public:
    int32_t _CheckThinkType; // 0x10
    char pad_14[0x4];
    chainsaw::character::ch1f7z0::ThinkTypeParam* _Param; // 0x18
}; // Size: 0x20
#pragma pack(pop)
