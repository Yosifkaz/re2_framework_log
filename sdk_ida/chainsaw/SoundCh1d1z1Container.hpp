#pragma once
#include ".\SoundEnemyContainer.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::SoundCh1d1z1Container : public chainsaw::SoundEnemyContainer {
public:
    class CharacterType__ {
    }; // Size: 0x0

    class CharacterType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _MontageID_k__BackingField; // 0x1c0
}; // Size: 0x1c4
#pragma pack(pop)
