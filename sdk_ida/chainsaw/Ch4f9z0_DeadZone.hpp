#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::Ch4f9z0ParamUserData;
class via::navigation::AIMapEffector;
#pragma pack(push, 1)
class chainsaw::Ch4f9z0_DeadZone : public chainsaw::AppBehaviorBase {
public:
    float _OpenTimer_k__BackingField; // 0x50
    float _ScaleSize_k__BackingField; // 0x54
    chainsaw::Ch4f9z0ParamUserData* _Ch4f9z0Param; // 0x58
    via::navigation::AIMapEffector* _MapEffector_k__BackingField; // 0x60
}; // Size: 0x68
#pragma pack(pop)
