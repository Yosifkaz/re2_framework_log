#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::InteractCheckRotation : public chainsaw::AppObjectBase {
public:
    float _CkAngleYaw; // 0x10
    float _CkAngleRange; // 0x14
    float _CkTowardRange; // 0x18
    bool _CkAngle_k__BackingField; // 0x1c
    bool _CkToward_k__BackingField; // 0x1d
    bool _PerformCamera; // 0x1e
    bool _PerformBody; // 0x1f
}; // Size: 0x20
#pragma pack(pop)
