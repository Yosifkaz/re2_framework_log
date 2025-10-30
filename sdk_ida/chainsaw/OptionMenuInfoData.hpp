#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::OptionMenuInfoData : public chainsaw::AppObjectBase {
public:
    class DisableConditionType__ {
    }; // Size: 0x0

    class DisableConditionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsDispDescTexture; // 0x10
    char pad_11[0x3];
    int32_t _DescDetailType; // 0x14
    bool _IsInitCurrentOptionValue; // 0x18
    char pad_19[0x7];
    System::Guid _ItemText; // 0x20
    int32_t _GreyoutCondition; // 0x40
    char pad_44[0x4];
    System::Guid _GrayoutText; // 0x48
}; // Size: 0x68
#pragma pack(pop)
