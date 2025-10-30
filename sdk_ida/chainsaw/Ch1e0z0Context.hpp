#pragma once
#include "..\via\vec3.hpp"
#include ".\ChCommonEmContext.hpp"
class chainsaw::EnemyBaseContext;
class chainsaw::Ch1c0ContextCommon;
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::Ch1e0z0Context : public chainsaw::ChCommonEmContext {
public:
    chainsaw::EnemyBaseContext* _ParentEnemyContext; // 0x2d8
    chainsaw::Ch1c0ContextCommon* _BodyOutParentContext; // 0x2e0
    bool _IsSpawnAnimPatternB; // 0x2e8
    bool _OnParent; // 0x2e9
    char pad_2ea[0x6];
    chainsaw::ContextID* _PairContextID; // 0x2f0
    char pad_2f8[0x8];
    via::vec3 _BurstVec; // 0x300
}; // Size: 0x31c
#pragma pack(pop)
