#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::AsyncCastRay;
#pragma pack(push, 1)
class chainsaw::EnemyFatalRayCastChecker_CP11 : public chainsaw::AppObjectBase {
public:
    chainsaw::AsyncCastRay* Cast; // 0x10
    bool Requested; // 0x18
    bool _ClearView_k__BackingField; // 0x19
    char pad_1a[0x6];
}; // Size: 0x20
#pragma pack(pop)
