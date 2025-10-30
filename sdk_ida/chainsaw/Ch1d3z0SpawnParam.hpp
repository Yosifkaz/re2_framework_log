#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\System\Guid.hpp"
#include ".\EnemySpawnParam.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
class via::vec3__;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    bool _IsSmall; // 0x230
    bool _IsUnderWater; // 0x231
    char pad_232[0x6];
    System::Guid _DeathEraseNotifyFlag; // 0x238
    int32_t _InitialMode; // 0x258
    char pad_25c[0x4];
    via::vec3__* _RoleMovePositions; // 0x260
    float _RoleMoveSpeed; // 0x268
    bool _RoleFinishFlyUpMotion; // 0x26c
    bool _RoleFinishEliminate; // 0x26d
    char pad_26e[0x2];
    System::Nullable_1_System::Single_ _FirstForceMoveSpeed; // 0x270
    char pad_288[0x8];
    uint32_t _MaterialID; // 0x290
    uint32_t _TextureID; // 0x294
    char pad_298[0x18];
}; // Size: 0x2b0
#pragma pack(pop)
