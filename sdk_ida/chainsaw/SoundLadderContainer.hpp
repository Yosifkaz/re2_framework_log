#pragma once
#include ".\SoundGimmickContainer.hpp"
class chainsaw::GmLadderBase;
#pragma pack(push, 1)
class chainsaw::SoundLadderContainer : public chainsaw::SoundGimmickContainer {
public:
    uint32_t _MaterialId; // 0x150
    char pad_154[0x4];
    chainsaw::GmLadderBase* _Ladder; // 0x158
}; // Size: 0x160
#pragma pack(pop)
