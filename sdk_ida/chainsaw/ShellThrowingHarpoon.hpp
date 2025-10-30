#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include "..\via\Quaternion.hpp"
#include ".\ShellBase.hpp"
#include "..\System\Enum.hpp"
class via::effect::script::ObjectEffectManager;
class chainsaw::ShellThrowingHarpoon;
class via::Joint;
class via::GameObject;
class chainsaw::GmWave;
class share::GameObjectParentSetArgs;
class via::effect::script::CreatedEffectContainer;
#pragma pack(push, 1)
class chainsaw::ShellThrowingHarpoon : public chainsaw::ShellBase {
public:
    class __c__DisplayClass42_0 {
    public:
        char pad_0[0x10];
        float LifeTime; // 0x10
        int32_t reason; // 0x14
        char pad_18[0x8];
        via::vec3 dropVector; // 0x20
    }; // Size: 0x3c

    class __c__DisplayClass45_0 {
    public:
        char pad_0[0x10];
        chainsaw::ShellThrowingHarpoon* __4__this; // 0x10
        via::GameObject* Parent; // 0x18
        share::GameObjectParentSetArgs* parentArgs; // 0x20
    }; // Size: 0x28

    class HitWaterStep__ {
    }; // Size: 0x0

    class HitWaterStep : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_c0[0xd0];
    via::effect::script::ObjectEffectManager* _EffectManager; // 0x190
    via::effect::script::CreatedEffectContainer* _OnEffectContainer; // 0x198
    via::Range BlurRangeX; // 0x1a0
    chainsaw::GmWave* _refGmWave; // 0x1b8
    bool IsStopped; // 0x1c0
    char pad_1c1[0x3];
    int32_t _HitWaterStep; // 0x1c4
    float KillTimer; // 0x1c8
    char pad_1cc[0x4];
    via::vec3 MoveDiff; // 0x1d0
    float _HitWaterOffsetY; // 0x1ec
    via::Joint* JointTarget; // 0x1f0
    via::GameObject* DummyGameObject; // 0x1f8
    via::vec3 _PositionOffset; // 0x200
    char pad_21c[0x14];
}; // Size: 0x230
#pragma pack(pop)
