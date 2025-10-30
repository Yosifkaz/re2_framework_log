#pragma once
#include "..\via\AABB.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PortrayalSettings;
class via::GameObject;
class via::physics::Collider;
class via::navigation::AIMapEffector__;
#pragma pack(push, 1)
class chainsaw::GmLiftPlatform : public chainsaw::GmBase {
public:
    class CollistionState__ {
    }; // Size: 0x0

    class CollistionState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::AABB InArround; // 0x80
    char pad_bc[0x4];
    via::GameObject* _Parent; // 0xc0
    via::GameObject* _KeyItem; // 0xc8
    chainsaw::PortrayalSettings* _Portray; // 0xd0
    via::physics::Collider* _TerLiftFloor; // 0xd8
    via::physics::Collider* _TerJump; // 0xe0
    via::physics::Collider* _TerSafety; // 0xe8
    via::physics::Collider* _TerBlock; // 0xf0
    via::physics::Collider* _TerBefore; // 0xf8
    via::physics::Collider* _TerAfter; // 0x100
    via::navigation::AIMapEffector__* _NaviCut; // 0x108
    int32_t _Rno; // 0x110
    bool _IsUp; // 0x114
    char pad_115[0xb];
}; // Size: 0x120
#pragma pack(pop)
