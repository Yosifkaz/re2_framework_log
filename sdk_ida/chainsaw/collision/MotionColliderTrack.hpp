#pragma once
#include "..\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::collision::MotionColliderTrack : public chainsaw::AppTracksBase {
public:
    uint32_t _KeyNameHash; // 0x14
    uint32_t _RequestSetGroup; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
