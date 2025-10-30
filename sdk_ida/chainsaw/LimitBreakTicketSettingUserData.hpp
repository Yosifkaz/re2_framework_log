#pragma once
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::LimitBreakTicketSettingUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        uint32_t _Hash; // 0x10
    }; // Size: 0x14

    class Data__ {
    }; // Size: 0x0

    uint32_t _GroupHash; // 0x20
    char pad_24[0x4];
    chainsaw::LimitBreakTicketSettingUserData::Data__* _Datas; // 0x28
}; // Size: 0x30
#pragma pack(pop)
