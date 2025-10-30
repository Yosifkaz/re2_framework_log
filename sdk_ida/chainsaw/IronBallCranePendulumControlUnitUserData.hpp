#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AnimationControlUnitUserData.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::IronBallCranePendulumControlUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    float _BlendRate_k__BackingField; // 0x20
    bool _AutoCalcLength; // 0x24
    char pad_25[0x3];
    float _Length; // 0x28
    float _Gravity; // 0x2c
    float _Bounce; // 0x30
    float _Attenuation; // 0x34
    System::String* _FulcrumJointName; // 0x38
    System::String* _TipJointName; // 0x40
    float _WarpSpeedThreshold; // 0x48
    bool _CollisionEnabled; // 0x4c
    char pad_4d[0x3];
    float _CollisionOffset; // 0x50
    float _CollisionRadius; // 0x54
    float _CollisionBounce; // 0x58
    bool _InhaleEnabled; // 0x5c
    char pad_5d[0x3];
    via::vec3 _InhalePosition; // 0x60
    char pad_7c[0x4];
    via::vec3 _PlaneCollisionPos; // 0x80
    char pad_9c[0x14];
}; // Size: 0xb0
#pragma pack(pop)
