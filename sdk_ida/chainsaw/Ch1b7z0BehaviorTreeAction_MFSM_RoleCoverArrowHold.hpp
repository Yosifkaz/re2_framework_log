#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_MFSM_RoleCoverArrowHold : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class FireMode__ {
    }; // Size: 0x0

    class FireMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float StartFireTimer; // 0x28
    float FireTimer; // 0x2c
    int32_t _FireMode; // 0x30
    bool EnableDamageFire; // 0x34
    char pad_35[0x3];
    int32_t _FireTimerTag; // 0x38
    float timer; // 0x3c
    int32_t BulletMaxNum; // 0x40
    int32_t BulletNum; // 0x44
    int32_t CntPlayerHit; // 0x48
    float UpdateFireTimer; // 0x4c
    via::vec3 TmpFireOffset; // 0x50
    char pad_6c[0x4];
    chainsaw::PlayerBaseContext* _playerBaseContext; // 0x70
    float _SetStartFireTime; // 0x78
    float _SetFireTime; // 0x7c
}; // Size: 0x80
#pragma pack(pop)
