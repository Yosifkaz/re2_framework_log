#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::AdditionalItemGetSettingsUserData : public chainsaw::AppUserdataBase {
public:
    class Setting : public via::clr::ManagedObject {
    public:
        int32_t ItemId; // 0x10
        int32_t FirstType; // 0x14
    }; // Size: 0x18

    class Setting__ {
    }; // Size: 0x0

    class FirstGetType__ {
    }; // Size: 0x0

    class FirstGetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::AdditionalItemGetSettingsUserData::Setting__* ItemSettings; // 0x20
}; // Size: 0x28
#pragma pack(pop)
