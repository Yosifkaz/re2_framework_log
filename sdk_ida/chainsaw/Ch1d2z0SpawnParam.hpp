#pragma once
#include "..\System\Guid.hpp"
#include ".\EnemySpawnParam.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
class chainsaw::CharacterAreaSetting;
class chainsaw::CharacterRelocationPointSetting;
class chainsaw::character::ch1d2z0::Ch1d2z0RelocationSetting__;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    uint32_t _MontageID; // 0x230
    char pad_234[0x4];
    System::Guid _DeathNotifyFlag_Ch1d2z0; // 0x238
    chainsaw::character::ch1d2z0::Ch1d2z0RelocationSetting__* _EjectAreaSetting_Add; // 0x258
    int32_t _FormRestriction; // 0x260
    bool _ShouldActivateTentacle_Time; // 0x264
    char pad_265[0x3];
    float _ActivateTentacleTimeLimit; // 0x268
    bool _CanNavigate_GimmickGoThrough; // 0x26c
    bool _RoleIgnoreMeshLOD; // 0x26d
    bool _RoleIgnoreNavigation; // 0x26e
    char pad_26f[0x1];
    int32_t _RoleForceTurnType; // 0x270
    int32_t _RoleRetreatIndex; // 0x274
    int32_t _RoleEndAction; // 0x278
    int32_t _FirstForceMoveType; // 0x27c
    System::Nullable_1_System::Single_ _FirstForceMoveEndDistancePL; // 0x280
    char pad_298[0x8];
}; // Size: 0x2a0
#pragma pack(pop)
