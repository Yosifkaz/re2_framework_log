#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ExShopData : public chainsaw::AppObjectBase {
public:
    int32_t _BonusID; // 0x10
    bool _IsUnlock; // 0x14
    bool _IsBuy; // 0x15
    bool _IsNewMark; // 0x16
    char pad_17[0x1];
}; // Size: 0x18
#pragma pack(pop)
