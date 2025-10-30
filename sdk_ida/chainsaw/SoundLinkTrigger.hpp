#pragma once
#include "..\soundlib\SoundObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::SoundLinkTrigger : public soundlib::SoundObjectBase {
public:
    uint32_t _StartTriggerId; // 0x10
    uint32_t _EndTriggerId; // 0x14
    uint32_t _TriggerId; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
