#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\Ch4faz1BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::Ch3a8z0BodyUpdater;
class chainsaw::PlayerBaseContext;
class chainsaw::Ch3a8z0HeadUpdater;
class chainsaw::Ch4faz1BehaviorTreeAction_MFSM_HookShot;
class via::GameObject;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::Ch4faz1BehaviorTreeAction_MFSM_HookShot : public chainsaw::Ch4faz1BehaviorTreeAction_MFSM_Base {
public:
    class __c__DisplayClass14_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch4faz1BehaviorTreeAction_MFSM_HookShot* __4__this; // 0x10
        char pad_18[0x8];
        via::vec3 GunOffset; // 0x20
        char pad_3c[0x14];
    }; // Size: 0x50

    chainsaw::Ch3a8z0HeadUpdater* __Ch3a8z0HeadUpdater_k__BackingField; // 0x78
    via::GameObject* _GunObject; // 0x80
    via::render::Mesh* _GunMesh; // 0x88
}; // Size: 0x90
#pragma pack(pop)
