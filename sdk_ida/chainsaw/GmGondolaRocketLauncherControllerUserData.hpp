#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
class System::Guid__;
#pragma pack(push, 1)
class chainsaw::GmGondolaRocketLauncherControllerUserData : public chainsaw::AppUserdataBase {
public:
    float _EndRange; // 0x20
    float _Range; // 0x24
    float _ShootInterval; // 0x28
    float _ChangeHolderInterval; // 0x2c
    float _FireTime; // 0x30
    int32_t _HoldingNum; // 0x34
    char pad_38[0x8];
    via::vec3 _TargetBaseOffset; // 0x40
    char pad_5c[0x4];
    float _CrossBowAngleRange; // 0x60
    float _CrossBowRange; // 0x64
    float _CrossBowShootInterval; // 0x68
    int32_t _CrossBowShootCount; // 0x6c
    float _CrossBowShootTime; // 0x70
    float _CrossBowFireTime; // 0x74
    bool _UseViewCheck; // 0x78
    char pad_79[0x7];
    System::Guid__* _AimedMessageID; // 0x80
    char pad_88[0x8];
}; // Size: 0x90
#pragma pack(pop)
