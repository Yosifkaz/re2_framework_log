#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::ItemUseResultInfoBase;
#pragma pack(push, 1)
class chainsaw::ItemUseResult : public chainsaw::AppObjectBase {
public:
    int32_t _ResultType; // 0x10
    char pad_14[0x4];
    chainsaw::ItemUseResultInfoBase* _ResultInfo; // 0x18
}; // Size: 0x20
#pragma pack(pop)
