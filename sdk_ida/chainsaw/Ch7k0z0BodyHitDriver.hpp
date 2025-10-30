#pragma once
#include ".\EnemyBodyHitDriver.hpp"
class chainsaw::Ch7k0z0Context;
class chainsaw::Ch7k0z0BodyUpdater;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::Ch7k0z0BodyHitDriver : public chainsaw::EnemyBodyHitDriver {
public:
    chainsaw::Ch7k0z0BodyUpdater* _Body_k__BackingField; // 0xb0
    chainsaw::Ch7k0z0Context* _Context_k__BackingField; // 0xb8
    via::Joint* _Spine_2_Joint_k__BackingField; // 0xc0
    via::Joint* _L_UpperArm_Joint_k__BackingField; // 0xc8
    via::Joint* _R_UpperArm_Joint_k__BackingField; // 0xd0
    int32_t AddDamageLayerIndex; // 0xd8
    char pad_dc[0x4];
}; // Size: 0xe0
#pragma pack(pop)
