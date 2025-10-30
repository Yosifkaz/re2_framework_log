#pragma once
#include ".\SoundGimmickContainer.hpp"
class via::GameObject;
class chainsaw::SoundPortalApp;
class chainsaw::SoundWindowPortal;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::SoundGimmickPortalContainer : public chainsaw::SoundGimmickContainer {
public:
    bool _UseObj; // 0x150
    bool _DoubleDoor; // 0x151
    char pad_152[0x6];
    chainsaw::SoundPortalApp* _Portal; // 0x158
    via::GameObject* _PosB1; // 0x160
    via::GameObject* _PosF1; // 0x168
    via::GameObject* _PosB2; // 0x170
    via::GameObject* _PosF2; // 0x178
    uint32_t _PosB1Hash; // 0x180
    uint32_t _PosF1Hash; // 0x184
    uint32_t _PosB2Hash; // 0x188
    uint32_t _PosF2Hash; // 0x18c
    chainsaw::SoundWindowPortal* _WindowPortal; // 0x190
    chainsaw::SoundContainerApp* _BarricadeContainer; // 0x198
}; // Size: 0x1a0
#pragma pack(pop)
