#pragma once
#include "..\via\Quaternion.hpp"
#include ".\Ch4fbz0BehaviorTreeAction_MFSM_HookShotBase.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_HookShotGun;
class via::GameObject;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_HookShotGun : public chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_HookShotBase {
public:
    class __c__DisplayClass7_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_HookShotGun* __4__this; // 0x10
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

    bool _Visible; // 0x68
    char pad_69[0x3];
    int32_t _GunAttachType; // 0x6c
}; // Size: 0x70
#pragma pack(pop)
