#pragma once
#include ".\SoundDoorPortalBase.hpp"
class chainsaw::GmAutoDoorBase;
#pragma pack(push, 1)
class chainsaw::SoundAutoDoorPortal : public chainsaw::SoundDoorPortalBase {
public:
    char pad_9c[0x4];
    chainsaw::GmAutoDoorBase* _Door; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
