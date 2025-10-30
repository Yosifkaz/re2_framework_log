#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::InGameShopRewardDisplaySetting : public chainsaw::AppObjectBase {
public:
    class SettingMode__ {
    }; // Size: 0x0

    class SettingMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Guid _StartFlag_k__BackingField; // 0x10
    int32_t _Mode; // 0x30
    int32_t _StartTiming; // 0x34
    int32_t _EndTiming; // 0x38
    char pad_3c[0x4];
    System::Guid _StartGlobalFlag; // 0x40
    char pad_60[0x10];
}; // Size: 0x70
#pragma pack(pop)
