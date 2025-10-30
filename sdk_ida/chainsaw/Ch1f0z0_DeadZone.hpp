#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class via::navigation::AIMapEffector;
class chainsaw::GmLeverKeep;
class chainsaw::Ch1f0z0ParamUserData;
class via::GameObject;
class via::physics::Colliders;
#pragma pack(push, 1)
class chainsaw::Ch1f0z0_DeadZone : public chainsaw::AppBehaviorBase {
public:
    float _OpenTimer_k__BackingField; // 0x50
    float _ScaleSize_k__BackingField; // 0x54
    char pad_58[0x8];
    via::vec3 _OriginalScale_k__BackingField; // 0x60
    char pad_7c[0x4];
    via::GameObject* _PrimitiveObject_k__BackingField; // 0x80
    via::physics::Colliders* __Colliders_k__BackingField; // 0x88
    chainsaw::GmLeverKeep* _GmLeverKeep; // 0x90
    via::navigation::AIMapEffector* _MapEffector_k__BackingField; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
