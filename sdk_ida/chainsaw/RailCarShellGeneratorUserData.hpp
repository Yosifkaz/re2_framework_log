#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class share::PrefabController;
#pragma pack(push, 1)
class chainsaw::RailCarShellGeneratorUserData : public chainsaw::AppUserdataBase {
public:
    class GeneratorInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _WeaponID; // 0x10
        char pad_14[0x4];
        share::PrefabController* _Prefab; // 0x18
    }; // Size: 0x20

    class GeneratorInfo__ {
    }; // Size: 0x0

    chainsaw::RailCarShellGeneratorUserData::GeneratorInfo__* _List; // 0x20
}; // Size: 0x28
#pragma pack(pop)
