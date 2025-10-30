#pragma once
#include ".\EnemyBodyUpdater.hpp"
class chainsaw::Accessor_Ch8g0z0MFsmUserVariable;
class via::motion::IkLookAt2;
class chainsaw::DampingRangeFloat;
#pragma pack(push, 1)
class chainsaw::Ch8g0z0BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    chainsaw::Accessor_Ch8g0z0MFsmUserVariable* _MotionFsmHub_k__BackingField; // 0x330
    via::motion::IkLookAt2* _IkLookAt_k__BackingField; // 0x338
    chainsaw::DampingRangeFloat* _MoveAngle_k__BackingField; // 0x340
}; // Size: 0x348
#pragma pack(pop)
