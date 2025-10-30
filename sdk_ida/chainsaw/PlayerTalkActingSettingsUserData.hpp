#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerTalkActingSettingsUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t Type; // 0x10
        uint32_t BankID; // 0x14
        uint32_t MotionID; // 0x18
    }; // Size: 0x1c

    class Data__ {
    }; // Size: 0x0

    chainsaw::PlayerTalkActingSettingsUserData::Data__* DataTable; // 0x20
}; // Size: 0x28
#pragma pack(pop)
