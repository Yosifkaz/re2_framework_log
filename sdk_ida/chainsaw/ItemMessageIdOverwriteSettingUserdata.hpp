#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ItemMessageIdOverwriteSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        int32_t _ItemId; // 0x10
        char pad_14[0x4];
        System::Guid _NameMsgId; // 0x18
        char pad_38[0x10];
    }; // Size: 0x48

    class Setting__ {
    }; // Size: 0x0

    chainsaw::ItemMessageIdOverwriteSettingUserdata::Setting__* _Settings; // 0x20
}; // Size: 0x28
#pragma pack(pop)
