#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::CheckMercenariesGeneralFlagInfo__;
#pragma pack(push, 1)
class chainsaw::MercenariesGeneralFlagCondition : public chainsaw::AppObjectBase {
public:
    chainsaw::CheckMercenariesGeneralFlagInfo__* _CheckFlags; // 0x10
    int32_t _Logic; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
