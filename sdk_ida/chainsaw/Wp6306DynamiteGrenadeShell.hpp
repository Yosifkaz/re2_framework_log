#pragma once
#include ".\GrenadeShell.hpp"
#include "..\System\Enum.hpp"
class via::effect::script::CreatedEffectContainer;
class via::dynamics::RigidBodySet;
class chainsaw::Wp6306DynamiteShellGenerator;
#pragma pack(push, 1)
class chainsaw::Wp6306DynamiteGrenadeShell : public chainsaw::GrenadeShell {
public:
    class RigidState__ {
    }; // Size: 0x0

    class RigidState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_25c[0x4];
    via::effect::script::CreatedEffectContainer* _TinderContainer; // 0x260
    int32_t __Rno_k__BackingField; // 0x268
    char pad_26c[0x4];
    via::dynamics::RigidBodySet* _Wp6306RigidBody; // 0x270
}; // Size: 0x278
#pragma pack(pop)
