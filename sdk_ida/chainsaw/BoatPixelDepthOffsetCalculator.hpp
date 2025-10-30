#pragma once
#include "..\via\Capsule.hpp"
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class via::Joint;
class via::GameObject;
class via::Camera;
#pragma pack(push, 1)
class chainsaw::BoatPixelDepthOffsetCalculator : public chainsaw::AppBehaviorBase {
public:
    float DepthOffsetEnableDistanceSq; // 0x50
    char pad_54[0xc];
    via::vec3 OffsetCapsuleP0; // 0x60
    char pad_7c[0x4];
    bool ShowOffsetCapsule; // 0x80
    char pad_81[0x7];
    via::Camera* _MainCameraRef; // 0x88
    via::Joint* _PlayerRef; // 0x90
    via::GameObject* _BoatRef; // 0x98
    bool _EnableDepthOffset; // 0xa0
    char pad_a1[0xf];
    via::Capsule _OffsetCapsule; // 0xb0
}; // Size: 0xec
#pragma pack(pop)
