#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ItemMessageIdSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        uint32_t _VariationHash; // 0x10
        uint32_t _ExContentsGroupHash; // 0x14
        int32_t _ItemId; // 0x18
        char pad_1c[0x4];
        System::Guid _NameMsgId; // 0x20
        char pad_40[0x10];
    }; // Size: 0x50

    class Setting__ {
    }; // Size: 0x0

    chainsaw::ItemMessageIdSettingUserdata::Setting__* _Settings; // 0x20
}; // Size: 0x28
#pragma pack(pop)
