#pragma once
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::physics::Colliders;
class chainsaw::GimmickManager;
class share::MutexObject;
class chainsaw::PortrayalSettings;
class chainsaw::CheckFlagSettings;
class AccessoryDataFloat;
class chainsaw::GmBurningFloor;
#pragma pack(push, 1)
class chainsaw::GmBurningFloor : public chainsaw::GmBase {
public:
    class __c__DisplayClass91_0 {
    public:
        char pad_0[0x10];
        chainsaw::GimmickManager* gimmickManager; // 0x10
        chainsaw::GmBurningFloor* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass91_1 {
    public:
        char pad_0[0x10];
        via::vec3 mypos; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class __c__DisplayClass91_2 {
    public:
        char pad_0[0x10];
        via::vec3 mypos; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _RealSecondsToDelayIgnition_k__BackingField; // 0x80
    float _RealSecondsToDelayExtinguishing_k__BackingField; // 0x84
    float _SecondsToDelayIgnition; // 0x88
    float _FluctuationOfSecondsToDelayIgnition; // 0x8c
    bool _AutoExtinguishing; // 0x90
    char pad_91[0x3];
    float _SecondsToDelayExtinguishing; // 0x94
    float _FluctuationOfSecondsToDelayExtinguishing; // 0x98
    int32_t _FireSpreadGroupIndex; // 0x9c
    float _FireSpreadRadius; // 0xa0
    float _SecondsToFireSpread; // 0xa4
    float _FluctuationOfSecondsToFireSpread; // 0xa8
    int32_t _ExtinguishingSpreadGroupIndex; // 0xac
    float _ExtinguishingSpreadRadius; // 0xb0
    float _SecondsToExtinguishingSpread; // 0xb4
    float _FluctuationOfSecondsToExtinguishingSpread; // 0xb8
    char pad_bc[0x4];
    chainsaw::CheckFlagSettings* _CheckFlagSettings; // 0xc0
    chainsaw::PortrayalSettings* _PortrayalSettings; // 0xc8
    via::physics::Colliders* _Colliders; // 0xd0
    float _RequestFireSpreadTime; // 0xd8
    float _RequestExtinguishingSpreadTime; // 0xdc
    share::MutexObject* _LockObj; // 0xe0
    chainsaw::GimmickContext::AccessoryDataFloat* _FireTimer; // 0xe8
}; // Size: 0xf0
#pragma pack(pop)
