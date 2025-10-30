#pragma once
#include "..\..\System\Enum.hpp"
#include ".\CommonObjectBase.hpp"
#pragma pack(push, 1)
class app::dev1lab::TitleRegionRecognizer : public app::dev1lab::CommonObjectBase {
public:
    class AppRegionType__ {
    }; // Size: 0x0

    class AppExtraRegionType__ {
    }; // Size: 0x0

    class AppExtraRegionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AppRegionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0xc];
}; // Size: 0x1c
#pragma pack(pop)
