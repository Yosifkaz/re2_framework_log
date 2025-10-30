#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::NetworkErrorSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        uint32_t _Hash; // 0x10
        char pad_14[0x4];
        System::Guid _MsgPS4; // 0x18
        System::Guid _MsgXBS; // 0x38
        char pad_58[0x10];
    }; // Size: 0x68

    class Setting__ {
    }; // Size: 0x0

    chainsaw::NetworkErrorSettingUserdata::Setting__* _Settings; // 0x20
}; // Size: 0x28
#pragma pack(pop)
