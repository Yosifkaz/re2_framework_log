#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::AdditionalInGameShopGlobalFlagSettingsUserData : public chainsaw::AppUserdataBase {
public:
    class Setting : public via::clr::ManagedObject {
    public:
        int32_t ItemId; // 0x10
        int32_t FlagType; // 0x14
        System::Guid Flag; // 0x18
    }; // Size: 0x38

    class Setting__ {
    }; // Size: 0x0

    chainsaw::AdditionalInGameShopGlobalFlagSettingsUserData::Setting__* ItemSettings; // 0x20
}; // Size: 0x28
#pragma pack(pop)
