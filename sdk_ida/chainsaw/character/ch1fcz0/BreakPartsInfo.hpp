#pragma once
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class System::Int32__;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::character::ch1fcz0::BreakPartsInfo : public chainsaw::AppObjectBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        int32_t _Type; // 0x10
        char pad_14[0x4];
        System::Int32__* _OffPartsNo; // 0x18
        System::Int32__* _OnPartsNo; // 0x20
        float _ReviveTime; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class PartsType__ {
    }; // Size: 0x0

    class StatusType__ {
    }; // Size: 0x0

    class PartsType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StatusType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type; // 0x10
    int32_t _Parts; // 0x14
    int32_t _Side; // 0x18
    int32_t _Status; // 0x1c
    chainsaw::character::ch1fcz0::BreakPartsInfo::Setting* _Settings; // 0x20
    chainsaw::Timer* _Timer; // 0x28
}; // Size: 0x30
#pragma pack(pop)
