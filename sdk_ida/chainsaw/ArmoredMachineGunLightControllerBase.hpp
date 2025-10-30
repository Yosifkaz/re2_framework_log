#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::ContextID__;
class chainsaw::GmArmoredMachineGun__;
#pragma pack(push, 1)
class chainsaw::ArmoredMachineGunLightControllerBase : public chainsaw::AppBehaviorBase {
public:
    chainsaw::ContextID__* _GimmickContextIDs; // 0x50
    chainsaw::GmArmoredMachineGun__* _OwnerGimmicks; // 0x58
    bool _IsInited; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)
