#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::ItemID__;
class via::uvsequence::UVSequenceResourceHolder;
#pragma pack(push, 1)
class chainsaw::UVSequenceResourceSingleSettingBase : public chainsaw::AppObjectBase {
public:
    uint32_t _VariationHash; // 0x10
    int32_t _Kind; // 0x14
    int32_t _Priority; // 0x18
    char pad_1c[0x4];
    via::uvsequence::UVSequenceResourceHolder* _Holder; // 0x20
    chainsaw::ItemID__* _ItemIds; // 0x28
}; // Size: 0x30
#pragma pack(pop)
