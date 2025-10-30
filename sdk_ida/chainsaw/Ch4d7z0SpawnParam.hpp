#pragma once
#include "..\System\Guid.hpp"
#include ".\EnemySpawnParam.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4d7z0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    bool _IsUseStartActionFlag; // 0x230
    char pad_231[0x7];
    System::Guid _StartActionFlag; // 0x238
    System::Guid _GunHitFlag; // 0x258
    int32_t _IdentifyType; // 0x278
    char pad_27c[0xc];
}; // Size: 0x288
#pragma pack(pop)
