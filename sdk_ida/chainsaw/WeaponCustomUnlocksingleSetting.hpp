#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::WeaponCustomUnlocksingleSetting : public chainsaw::AppObjectBase {
public:
    class UnlockData : public chainsaw::AppObjectBase {
    public:
        int32_t _CustomCategory; // 0x10
        int32_t _UnlockLevel; // 0x14
    }; // Size: 0x18

    class UnlockData__ {
    }; // Size: 0x0

    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _FlagType; // 0x10
        bool _IsApply; // 0x14
        char pad_15[0x3];
        chainsaw::WeaponCustomUnlocksingleSetting::UnlockData__* _UnlockDatas; // 0x18
    }; // Size: 0x20

    class Data__ {
    }; // Size: 0x0

    int32_t _ItemId; // 0x10
    char pad_14[0x4];
    chainsaw::WeaponCustomUnlocksingleSetting::Data__* _Datas; // 0x18
}; // Size: 0x20
#pragma pack(pop)
