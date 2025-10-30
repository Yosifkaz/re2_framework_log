#pragma once
#include ".\GmLiftActingFsmAction_Base.hpp"
class chainsaw::PlayerBodyUpdater;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::GmLiftActingFsmAction_LookAt : public chainsaw::GmLiftActingFsmAction_Base {
public:
    int32_t _LookAtType; // 0x30
    char pad_34[0x4];
    chainsaw::PlayerBodyUpdater* _TargetBodyUpdater; // 0x38
    via::Joint* _SpecifiedJoint; // 0x40
}; // Size: 0x48
#pragma pack(pop)
