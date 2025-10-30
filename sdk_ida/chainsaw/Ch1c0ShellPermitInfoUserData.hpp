#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::WeaponID__;
#pragma pack(push, 1)
class chainsaw::Ch1c0ShellPermitInfoUserData : public chainsaw::AppUserdataBase {
public:
    class RankPermitData : public chainsaw::AppObjectBase {
    public:
        int32_t _Rank; // 0x10
        float _CoolTime; // 0x14
    }; // Size: 0x18

    class RankPermitData__ {
    }; // Size: 0x0

    class Data : public chainsaw::AppObjectBase {
    public:
        chainsaw::WeaponID__* _WeaponID; // 0x10
        chainsaw::Ch1c0ShellPermitInfoUserData::RankPermitData__* _RankPermitDataArray; // 0x18
    }; // Size: 0x20

    class Data__ {
    }; // Size: 0x0

    float _DefaultCoolTime; // 0x20
    char pad_24[0x4];
    chainsaw::Ch1c0ShellPermitInfoUserData::Data__* _DataArray; // 0x28
}; // Size: 0x30
#pragma pack(pop)
