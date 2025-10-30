#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::Joint;
class via::GameObject;
class chainsaw::SoundContainerApp;
class via::physics::Colliders;
#pragma pack(push, 1)
class chainsaw::GmStalactite : public chainsaw::GmBase {
public:
    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _VelocityRatio; // 0x80
    float _LimitAmount; // 0x84
    chainsaw::SoundContainerApp* _Sound; // 0x88
    int32_t _Step; // 0x90
    float _TotalAmount; // 0x94
    via::GameObject* _ObjBefore; // 0x98
    via::GameObject* _ObjAfter; // 0xa0
    via::physics::Colliders* _ObjBeforeColliders; // 0xa8
    via::Joint* _MoveJoint; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
