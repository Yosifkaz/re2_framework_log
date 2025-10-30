#pragma once
#include ".\SoundPlayerContainer.hpp"
#include "..\System\Enum.hpp"
class DamageInfo;
class chainsaw::SoundPlayerContainer1021;
class chainsaw::SoundGunContainer;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::SoundPlayerContainer1021 : public chainsaw::SoundPlayerContainer {
public:
    class __c__DisplayClass8_0 {
    public:
        char pad_0[0x10];
        chainsaw::SoundPlayerContainer1021* __4__this; // 0x10
        bool hitPlayer; // 0x18
        bool isCritical; // 0x19
        char pad_1a[0x2];
        uint32_t damageHitCnt; // 0x1c
        chainsaw::SoundGunContainer* gunContainer; // 0x20
        float hitDelayTimeSec; // 0x28
        uint32_t trgId; // 0x2c
        chainsaw::HitController::DamageInfo* damageInfo; // 0x30
        uint32_t JointKeyName; // 0x38
        char pad_3c[0x4];
        via::GameObject* target; // 0x40
        bool ReverseOffsetFollow; // 0x48
    }; // Size: 0x49

    class MeleeType__ {
    }; // Size: 0x0

    class MeleeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x220
#pragma pack(pop)
