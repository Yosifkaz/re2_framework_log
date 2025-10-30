#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\EnemySpawnParam.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::Ch1d0z0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    chainsaw::ContextID* _ChairContextID; // 0x230
    chainsaw::ContextID* _ChairDoorContextID; // 0x238
    chainsaw::ContextID* _GeneratorContextID; // 0x240
    chainsaw::ContextID* _GeneratorDoorContextID; // 0x248
    System::Guid _DashAttackFlag_1; // 0x250
    System::Guid _DashAttackFlag_2; // 0x270
    System::Guid _PrisonBrakeFlag; // 0x290
    System::Guid _CryFlag_2; // 0x2b0
    int32_t _DropItemNum; // 0x2d0
    int32_t _IdentifyType; // 0x2d4
    bool _IsUseFirstBreakLife; // 0x2d8
    char pad_2d9[0x7];
}; // Size: 0x2e0
#pragma pack(pop)
