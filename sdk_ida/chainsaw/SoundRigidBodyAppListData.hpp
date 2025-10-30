#pragma once
#include "..\soundlib\SoundRigidBodyListData.hpp"
#pragma pack(push, 1)
class chainsaw::SoundRigidBodyAppListData : public soundlib::SoundRigidBodyListData {
public:
    uint32_t _MaxContact; // 0x40
    uint32_t _MaxOverlapping; // 0x44
    uint32_t _MaxTrigger; // 0x48
    float _MaxDistance; // 0x4c
    uint32_t _SkipUpdateFrame; // 0x50
}; // Size: 0x54
#pragma pack(pop)
