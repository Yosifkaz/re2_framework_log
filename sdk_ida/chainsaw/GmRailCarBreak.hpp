#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class System::Action_2_via::GameObject_via::dynamics::RigidBodySet_;
class via::dynamics::RigidBodySet;
#pragma pack(push, 1)
class chainsaw::GmRailCarBreak : public chainsaw::GmBase {
public:
    class BreakStep__ {
    }; // Size: 0x0

    class BreakStep : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Action_2_via::GameObject_via::dynamics::RigidBodySet_* OnDynamics; // 0x80
    via::dynamics::RigidBodySet* _RigidBodySet; // 0x88
    int32_t _Step; // 0x90
    float _EndTime; // 0x94
    float _EndTimer; // 0x98
    char pad_9c[0x4];
}; // Size: 0xa0
#pragma pack(pop)
