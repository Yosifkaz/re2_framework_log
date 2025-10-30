#pragma once
#include "..\..\..\via\vec3.hpp"
#include "group\Formation_Basic.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
class chainsaw::character::ch1c0z0::group::MemberInfo;
class chainsaw::character::ch1c0z0::Formation_Siege;
class chainsaw::character::ch1c0z0::Ch1c0z0SiegeGlobalContext;
class chainsaw::character::ch1c0z0::Squad_SiegeInvader;
class chainsaw::character::ch1c0z0::Squad_SiegeOutsider;
class chainsaw::character::ch1c0z0::Squad_SiegeA2;
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::Formation_Siege : public chainsaw::character::ch1c0z0::group::Formation_Basic {
public:
    class SortingContext : public via::clr::ManagedObject {
    public:
        int32_t id; // 0x10
        float dist; // 0x14
        char pad_18[0x8];
        via::vec3 position; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class SortingContext__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass15_0 {
    public:
        char pad_0[0x10];
        chainsaw::character::ch1c0z0::group::MemberInfo* info; // 0x10
        chainsaw::character::ch1c0z0::Formation_Siege* __4__this; // 0x18
    }; // Size: 0x20

    int32_t _BarricadeDropCapacity; // 0x9c
    chainsaw::character::ch1c0z0::Squad_SiegeInvader* SquadSiegeInvader; // 0xa0
    chainsaw::character::ch1c0z0::Squad_SiegeOutsider* SquadSiegeOutsider; // 0xa8
    chainsaw::character::ch1c0z0::Squad_SiegeA2* SquadSiegeA2; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
