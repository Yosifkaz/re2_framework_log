#pragma once
#include ".\SoundCh1c0CommonContainer.hpp"
#pragma pack(push, 1)
class chainsaw::SoundCh1c0z1Container : public chainsaw::SoundCh1c0CommonContainer {
public:
    bool _EnableSyncPray; // 0x240
    char pad_241[0x3];
    uint32_t _TrgPraySolo; // 0x244
    bool _Praying; // 0x248
    bool _Dead; // 0x249
    char pad_24a[0x2];
}; // Size: 0x24c
#pragma pack(pop)
