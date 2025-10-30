#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\System\Guid.hpp"
#include ".\EnemySpawnParam.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::Ch4f9z0SpawnParam : public chainsaw::EnemySpawnParam {
public:
    bool _IsUseStartActionFlag; // 0x230
    char pad_231[0x7];
    System::Guid _StartActionFlag; // 0x238
    char pad_258[0x8];
    chainsaw::ContextID* _BarnLeftContextID; // 0x260
    chainsaw::ContextID* _BarnRightContextID; // 0x268
    chainsaw::ContextID* _UpstairsBuildingAContextID; // 0x270
    chainsaw::ContextID* _UpstairsBuildingBContextID; // 0x278
}; // Size: 0x280
#pragma pack(pop)
