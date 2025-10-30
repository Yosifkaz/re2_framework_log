#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::SoundGuvRtpc;
#pragma pack(push, 1)
class chainsaw::SoundGuvRtpcParam : public via::clr::ManagedObject {
public:
    chainsaw::SoundGuvRtpc* _GuvRtpc_k__BackingField; // 0x10
    bool _PrevFlag_k__BackingField; // 0x18
    bool _Triggered_k__BackingField; // 0x19
    char pad_1a[0x6];
}; // Size: 0x20
#pragma pack(pop)
