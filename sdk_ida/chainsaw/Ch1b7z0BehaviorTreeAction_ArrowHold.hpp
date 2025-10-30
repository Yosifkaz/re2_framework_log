#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_ArrowHold : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class FireMode__ {
    }; // Size: 0x0

    class FireMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float StartFireTimer; // 0x28
    float FireTimer; // 0x2c
    int32_t BulletMaxNum; // 0x30
    int32_t _FireMode; // 0x34
    bool EnableDamageFire; // 0x38
    char pad_39[0x3];
    float timer; // 0x3c
    int32_t BulletNum; // 0x40
    int32_t CntPlayerHit; // 0x44
    float UpdateFireTimer; // 0x48
    char pad_4c[0x4];
    via::vec3 TmpFireOffset; // 0x50
    char pad_6c[0x4];
    float DisableFireTimer; // 0x70
    char pad_74[0xc];
}; // Size: 0x80
#pragma pack(pop)
