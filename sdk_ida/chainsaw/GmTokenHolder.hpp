#pragma once
#include ".\GmBase.hpp"
class chainsaw::SoundContainerApp;
class chainsaw::DropItemContext;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::GmTokenHolder : public chainsaw::GmBase {
public:
    chainsaw::SoundContainerApp* _Snd; // 0x80
    chainsaw::DropItemContext* _Item; // 0x88
    int32_t _WasCount; // 0x90
    char pad_94[0x4];
    via::Joint* _ItemJoint; // 0x98
    int32_t _Rno; // 0xa0
    bool _Requested; // 0xa4
    bool _DropItemFalldown_k__BackingField; // 0xa5
    char pad_a6[0x2];
}; // Size: 0xa8
#pragma pack(pop)
