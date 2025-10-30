#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_Fire : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class FireMode__ {
    }; // Size: 0x0

    class FireMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float FireTimer; // 0x28
    int32_t _FireMode; // 0x2c
    float DelayTime; // 0x30
    int32_t BulletMaxNum; // 0x34
    bool UseHeadUpdaterBullet; // 0x38
    char pad_39[0x3];
    float LineFireLength; // 0x3c
    bool OnlyViewFire; // 0x40
    bool EnableHitEnd; // 0x41
    bool EnableDamageFire; // 0x42
    char pad_43[0xd];
    via::vec3 SetFireTargetOffset; // 0x50
    float NotViewWaitTime; // 0x6c
    bool EnableFireSeq; // 0x70
    char pad_71[0x3];
    float timer; // 0x74
    float NotViewtimer; // 0x78
    bool bNotVireFireing; // 0x7c
    char pad_7d[0x3];
    float DelayTimer; // 0x80
    int32_t BulletNum; // 0x84
    int32_t CntPlayerHit; // 0x88
    float UpdateFireTimer; // 0x8c
    via::vec3 TmpFireOffset; // 0x90
    char pad_ac[0x4];
    float DisableFireTimer; // 0xb0
    float OutViewTimer; // 0xb4
    System::Guid _TrackGuid_k__BackingField; // 0xb8
}; // Size: 0xd8
#pragma pack(pop)
