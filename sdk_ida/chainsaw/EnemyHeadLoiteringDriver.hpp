#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include ".\CharacterHeadDriver.hpp"
class chainsaw::AsyncCastRay;
#pragma pack(push, 1)
class chainsaw::EnemyHeadLoiteringDriver : public chainsaw::CharacterHeadDriver {
public:
    class RayCheckUnit : public chainsaw::AppObjectBase {
    public:
        chainsaw::AsyncCastRay* _CastRay_k__BackingField; // 0x10
        bool _RequestedRay; // 0x18
        bool _Completed_k__BackingField; // 0x19
        bool _EnabledPosition_k__BackingField; // 0x1a
        char pad_1b[0x5];
    }; // Size: 0x20

    char pad_38[0x8];
    System::Nullable_1_via::vec3_ _TargetPosition_k__BackingField; // 0x40
    char pad_7c[0x14];
}; // Size: 0x90
#pragma pack(pop)
