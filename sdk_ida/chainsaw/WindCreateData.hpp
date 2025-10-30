#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class ace::cWindSetting;
#pragma pack(push, 1)
class chainsaw::WindCreateData : public chainsaw::AppUserdataBase {
public:
    class cData : public via::clr::ManagedObject {
    public:
        int32_t _Type; // 0x10
        char pad_14[0x4];
        ace::cWindSetting* Setting; // 0x18
    }; // Size: 0x20

    class cData__ {
    }; // Size: 0x0

    class WIND_TYPE__ {
    }; // Size: 0x0

    class WIND_TYPE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::WindCreateData::cData__* DataArray; // 0x20
}; // Size: 0x28
#pragma pack(pop)
