#pragma once
#include ".\AnimationControlUnit.hpp"
class chainsaw::GmArmoredMachineGun;
class chainsaw::Timer;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::ArmoredMachineGunControlUnit : public chainsaw::AnimationControlUnit {
public:
    via::Joint* _YawJoint; // 0x50
    via::Joint* _PitchJoint; // 0x58
    via::Joint* _BaseJoint; // 0x60
    chainsaw::GmArmoredMachineGun* _OwnerGimmick; // 0x68
    via::Joint* _LastTarget; // 0x70
    chainsaw::Timer* _SearchWaitTimer; // 0x78
    int32_t _NextSearchPointIndex; // 0x80
    int32_t _CurrentPatrolIdx; // 0x84
    bool _IsFirstUpdate; // 0x88
    char pad_89[0x7];
}; // Size: 0x90
#pragma pack(pop)
