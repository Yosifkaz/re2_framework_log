#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::CharacterBreakPartsUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        bool _IsUseHitPointRate; // 0x10
        char pad_11[0x3];
        int32_t _HitPoint; // 0x14
        int32_t _BodyPartsSide; // 0x18
        int32_t _BodyParts; // 0x1c
        uint32_t _SoundTriggerIDHash; // 0x20
    }; // Size: 0x24

    class Data__ {
    }; // Size: 0x0

    chainsaw::CharacterBreakPartsUserData::Data__* _BreakPartsTable; // 0x20
}; // Size: 0x28
#pragma pack(pop)
