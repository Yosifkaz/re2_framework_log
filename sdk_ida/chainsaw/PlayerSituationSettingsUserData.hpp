#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::PlayerSituationSettingsUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _SituationType; // 0x10
        char pad_14[0x4];
        via::Prefab* _Prefab; // 0x18
    }; // Size: 0x20

    class Data__ {
    }; // Size: 0x0

    chainsaw::PlayerSituationSettingsUserData::Data__* _Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
