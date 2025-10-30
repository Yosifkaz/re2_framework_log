#pragma once
#include "..\..\..\..\via\vec3.hpp"
#include ".\FormationUpdaterBase.hpp"
class chainsaw::character::ch1c0z0::group::Squad_Attacker;
class chainsaw::character::ch1c0z0::group::Formation_Basic;
class chainsaw::character::ch1c0z0::group::Squad_Attacker2;
class chainsaw::character::ch1c0z0::group::Ch1c0GroupBattleManager;
class chainsaw::character::ch1c0z0::group::Squad_ZoneDefence2;
class chainsaw::character::ch1c0z0::group::Ch1c0GroupNpcTargetManager;
class chainsaw::character::ch1c0z0::group::Squad_Kidnapper;
class chainsaw::character::ch1c0z0::group::Squad_Flanker;
class chainsaw::character::ch1c0z0::group::Squad_ZoneDefence;
class chainsaw::character::ch1c0z0::group::Squad_ZoneDefence3;
class chainsaw::character::ch1c0z0::group::Squad_Tank;
class chainsaw::character::ch1c0z0::group::Squad_Guard;
class chainsaw::character::ch1c0z0::Squad_TargetCrane;
class chainsaw::character::ch1c0z0::group::SquadUpdaterBase__;
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::group::Formation_Basic : public chainsaw::character::ch1c0z0::group::FormationUpdaterBase {
public:
    class __c__DisplayClass37_0 {
    public:
        char pad_0[0x10];
        chainsaw::character::ch1c0z0::group::Formation_Basic* __4__this; // 0x10
        int32_t squadCapacity; // 0x18
    }; // Size: 0x1c

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass32_0 {
    public:
        char pad_0[0x10];
        chainsaw::character::ch1c0z0::group::Ch1c0GroupBattleManager* BattleManager; // 0x10
        chainsaw::character::ch1c0z0::group::Ch1c0GroupNpcTargetManager* NpcTargetManager; // 0x18
        chainsaw::character::ch1c0z0::group::Formation_Basic* __4__this; // 0x20
    }; // Size: 0x28

    bool _RequestOrganize_k__BackingField; // 0x18
    char pad_19[0x7];
    chainsaw::character::ch1c0z0::group::Squad_Attacker* SquadAttacker; // 0x20
    chainsaw::character::ch1c0z0::group::Squad_Attacker2* SquadAttacker2; // 0x28
    chainsaw::character::ch1c0z0::group::Squad_Flanker* SquadFlanker; // 0x30
    chainsaw::character::ch1c0z0::group::Squad_ZoneDefence* SquadZoneDefence; // 0x38
    chainsaw::character::ch1c0z0::group::Squad_ZoneDefence2* SquadZoneDefence2; // 0x40
    chainsaw::character::ch1c0z0::group::Squad_ZoneDefence3* SquadZoneDefence3; // 0x48
    chainsaw::character::ch1c0z0::group::Squad_Tank* SquadTank; // 0x50
    chainsaw::character::ch1c0z0::group::Squad_Kidnapper* SquadKidnapper; // 0x58
    chainsaw::character::ch1c0z0::group::Squad_Guard* SquadGuard; // 0x60
    chainsaw::character::ch1c0z0::Squad_TargetCrane* SquadTargetCrane; // 0x68
    chainsaw::character::ch1c0z0::group::SquadUpdaterBase__* _SquadTable; // 0x70
    bool hasDPoint; // 0x78
    char pad_79[0x7];
    via::vec3 lastOrganizeTargetPos; // 0x80
}; // Size: 0x9c
#pragma pack(pop)
