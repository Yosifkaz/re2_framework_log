#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\Ch4fez0BehaviorTreeAction_MFSM_HookShotBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class chainsaw::Ch4fez0BehaviorTreeAction_MFSM_HookShotGun;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::Ch4fez0BehaviorTreeAction_MFSM_HookShotGun : public chainsaw::Ch4fez0BehaviorTreeAction_MFSM_HookShotBase {
public:
    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch4fez0BehaviorTreeAction_MFSM_HookShotGun* __4__this; // 0x10
        char pad_18[0x8];
        via::vec3 gunOffset; // 0x20
        char pad_3c[0x14];
    }; // Size: 0x50

    class GunAttachType__ {
    }; // Size: 0x0

    class GunAttachType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _GunAttachType; // 0x68
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
