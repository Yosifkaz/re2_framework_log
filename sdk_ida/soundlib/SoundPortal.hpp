#pragma once
#include "..\via\OBB.hpp"
#include ".\SoundObjectBase.hpp"
#pragma pack(push, 1)
class soundlib::SoundPortal : public soundlib::SoundObjectBase {
public:
    uint64_t _PortalId_k__BackingField; // 0x10
    bool _Enable; // 0x18
    char pad_19[0x7];
    via::OBB _OBB; // 0x20
}; // Size: 0x8c
#pragma pack(pop)
