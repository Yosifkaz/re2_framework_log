#pragma once
#include ".\SoundGimmickPortal.hpp"
#pragma pack(push, 1)
class chainsaw::SoundDoorPortalBase : public chainsaw::SoundGimmickPortal {
public:
    float _OpenValue_k__BackingField; // 0x80
    float _OpenObsValue; // 0x84
    float _CloseObsValue; // 0x88
    float _OpenOclValue; // 0x8c
    float _CloseOclValue; // 0x90
    float _ObsCoef; // 0x94
    float _OclCoef; // 0x98
}; // Size: 0x9c
#pragma pack(pop)
