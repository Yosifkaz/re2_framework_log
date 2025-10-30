#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\EnemyBaseContext.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4faz1Context : public chainsaw::EnemyBaseContext {
public:
    bool _FlagsInitialized_k__BackingField; // 0x2d8
    char pad_2d9[0x3];
    int32_t _ActionMode_k__BackingField; // 0x2dc
    int32_t _BattlePhase_k__BackingField; // 0x2e0
    char pad_2e4[0xc];
    System::Nullable_1_via::vec3_ _HomeComingPosition_k__BackingField; // 0x2f0
}; // Size: 0x32c
#pragma pack(pop)
