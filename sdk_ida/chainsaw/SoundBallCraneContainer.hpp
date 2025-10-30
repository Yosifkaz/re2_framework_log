#pragma once
#include ".\SoundGimmickContainer.hpp"
class chainsaw::SoundBallCraneContainer;
class DamageInfo;
#pragma pack(push, 1)
class chainsaw::SoundBallCraneContainer : public chainsaw::SoundGimmickContainer {
public:
    class __c__DisplayClass4_0 {
    public:
        char pad_0[0x10];
        uint32_t trgId; // 0x10
        char pad_14[0x4];
        chainsaw::HitController::DamageInfo* damageInfo; // 0x18
        chainsaw::SoundBallCraneContainer* __4__this; // 0x20
    }; // Size: 0x28

}; // Size: 0x150
#pragma pack(pop)
