#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#include ".\EnemySpawnParam.hpp"
class System::Collections::Generic::List_1_chainsaw::Ch7k0z0SpawnParam::VillageEventPointData_;
class chainsaw::FlagConditionStrict;
#pragma pack(push, 1)
class chainsaw::Ch7k0z0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    class VillageEventPointData : public chainsaw::AppObjectBase {
    public:
        via::vec3 _WarpPos; // 0x10
        char pad_2c[0x14];
    }; // Size: 0x40

    class VillageEventPointData__ {
    }; // Size: 0x0

    int32_t _ActingFlagCheckType; // 0x230
    char pad_234[0x4];
    chainsaw::FlagConditionStrict* _ActingStartFlag; // 0x238
    bool _IsFamilySet; // 0x240
    char pad_241[0x3];
    uint32_t _MontageID; // 0x244
    bool _IsSetupVillageEvent; // 0x248
    char pad_249[0x7];
    System::Collections::Generic::List_1_chainsaw::Ch7k0z0SpawnParam::VillageEventPointData_* _VillageEventWarpPointDataList; // 0x250
}; // Size: 0x258
#pragma pack(pop)
