#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::WavePointInfo::WaveY_;
#pragma pack(push, 1)
class chainsaw::WavePointInfo : public chainsaw::AppUserdataBase {
public:
    class WaveY : public chainsaw::AppObjectBase {
    public:
        int32_t x; // 0x10
        int32_t z; // 0x14
        float u0; // 0x18
        float u1; // 0x1c
        float u2; // 0x20
    }; // Size: 0x24

    class WaveY__ {
    }; // Size: 0x0

    int32_t _EventID; // 0x20
    char pad_24[0x4];
    System::Collections::Generic::List_1_chainsaw::WavePointInfo::WaveY_* _WaveYList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
