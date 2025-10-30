#pragma once
#include ".\EmBombShell.hpp"
class AttackData;
#pragma pack(push, 1)
class chainsaw::EmShellCh1c0z0ThrowingDynamiteBomb : public chainsaw::EmBombShell {
public:
    bool _InstantKill_k__BackingField; // 0x220
    bool _ImmediateExplosion_k__BackingField; // 0x221
    char pad_222[0x6];
    chainsaw::collision::AttackHitUserData::AttackData* _InstantKillAttackData; // 0x228
}; // Size: 0x230
#pragma pack(pop)
