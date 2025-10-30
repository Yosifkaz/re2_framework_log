#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
class via::GameObject;
class System::Collections::Generic::Dictionary_2_chainsaw::Ch1f5z1Manager::Situation_chainsaw::Ch1f5z1PlayerChec47080370398529168;
class System::Object;
#pragma pack(push, 1)
class chainsaw::Ch1f5z1Manager : public AppSingletonBase {
public:
    class Situation__ {
    }; // Size: 0x0

    class Situation : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::Dictionary_2_chainsaw::Ch1f5z1Manager::Situation_chainsaw::Ch1f5z1PlayerChec47080370398529168* dic; // 0x10
    System::Object* RockThrowLockObj; // 0x18
    bool _IsRockThrowPlayerHit_k__BackingField; // 0x20
    char pad_21[0x3];
    float _RockThrowPlayerHitTimer_k__BackingField; // 0x24
    via::GameObject* _BombPlayerHitObject_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
