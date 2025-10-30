#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class via::motion::Chain;
class via::motion::Motion;
class via::Joint;
class chainsaw::AsyncCastRay;
#pragma pack(push, 1)
class chainsaw::Wp5807Updater : public chainsaw::AppBehaviorBase {
public:
    via::motion::Motion* _Motion_k__BackingField; // 0x50
    via::motion::Chain* _Chain_k__BackingField; // 0x58
    bool _IsFlailMotion_k__BackingField; // 0x60
    bool _IsTransitChainBlendRate; // 0x61
    char pad_62[0x2];
    float _BeginChainBlendRate; // 0x64
    float _TargetChainBlendRate; // 0x68
    float _ChainBlendRateSec; // 0x6c
    float _ChainBlendRateTimer; // 0x70
    bool _IsClearMotion; // 0x74
    char pad_75[0x3];
    via::Joint* _GripJoint; // 0x78
    via::Joint* _StarJoint; // 0x80
    chainsaw::AsyncCastRay* _VirtualGroundCastRay; // 0x88
    float _VirtualGroundPrevHeight; // 0x90
    float _VirtualGroundTargetHeight; // 0x94
    float _VirtualGroundTimer; // 0x98
    float _VirtualGroundInterval; // 0x9c
    float MinInterpFrame; // 0xa0
    bool IsRestartChain; // 0xa4
    char pad_a5[0xb];
    via::Quaternion EndRot; // 0xb0
    via::vec3 DefaultAngle; // 0xd0
}; // Size: 0xec
#pragma pack(pop)
