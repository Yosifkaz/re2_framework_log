#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
#include "..\..\..\via\OBB.hpp"
#include "..\..\..\System\Guid.hpp"
#include "..\..\AppUserdataBase.hpp"
class System::Int32__;
class via::vec3__;
class chainsaw::ContextID;
class chainsaw::ContextID__;
class via::OBB__;
class System::Guid__;
class chainsaw::NameHashList;
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::Ch1c0z0SiegeSettings : public chainsaw::AppUserdataBase {
public:
    class AreaConnection : public via::clr::ManagedObject {
    public:
        int32_t _A; // 0x10
        int32_t _B; // 0x14
        int32_t _Distance; // 0x18
    }; // Size: 0x1c

    class AreaConnection__ {
    }; // Size: 0x0

    class AreaInfo : public via::clr::ManagedObject {
    public:
        via::OBB _SiegeArea; // 0x10
    }; // Size: 0x7c

    class AreaInfo__ {
    }; // Size: 0x0

    class EntryGimmickInfo : public via::clr::ManagedObject {
    public:
        chainsaw::ContextID* _GimmickContextID; // 0x10
        char pad_18[0x8];
        via::vec3 _TargetPoint; // 0x20
    }; // Size: 0x3c

    class EntryGimmickInfo__ {
    }; // Size: 0x0

    class ProgressInfo : public via::clr::ManagedObject {
    public:
        System::Guid _Flag; // 0x10
    }; // Size: 0x30

    class ProgressInfo__ {
    }; // Size: 0x0

    int32_t _InvaderSearchMaxHop; // 0x20
    int32_t _InvaderSearchMinHop; // 0x24
    float _InvaderArriveDistance; // 0x28
    char pad_2c[0x4];
    chainsaw::character::ch1c0z0::Ch1c0z0SiegeSettings::AreaConnection__* _SiegeAreaConnectionList; // 0x30
    chainsaw::character::ch1c0z0::Ch1c0z0SiegeSettings::AreaInfo__* _SiegeAreaInfo; // 0x38
    via::OBB__* _SiegeHouseAreaInfo; // 0x40
    chainsaw::character::ch1c0z0::Ch1c0z0SiegeSettings::EntryGimmickInfo__* _WindowGimmickInfoList; // 0x48
    chainsaw::character::ch1c0z0::Ch1c0z0SiegeSettings::EntryGimmickInfo__* _LadderGimmickInfoList; // 0x50
    chainsaw::ContextID__* _GimmickUpRightLadderList; // 0x58
    int32_t _GimmickCapacity; // 0x60
    char pad_64[0x4];
    System::Int32__* _CapacityByClosedWindow; // 0x68
    int32_t _CapacityBonusByLadder; // 0x70
    int32_t _CapacityBonus_DifficultyRank10; // 0x74
    int32_t _CapacityBonus_DifficultyRank20; // 0x78
    int32_t _CapacityBonus_DifficultyRank30; // 0x7c
    int32_t _CapacityBonus_DifficultyRank40; // 0x80
    int32_t _CapacityNeigibourArea; // 0x84
    chainsaw::character::ch1c0z0::Ch1c0z0SiegeSettings::ProgressInfo__* _ProgressInfoList; // 0x88
    int32_t _BarricadeDropItem; // 0x90
    char pad_94[0x4];
    System::Guid__* _BarricadeDropFlags; // 0x98
    System::Guid__* _BarricadeDroppedFlags; // 0xa0
    chainsaw::NameHashList* _InhibitOuterAction; // 0xa8
    chainsaw::NameHashList* _InhibitOuterActionInFullHouse; // 0xb0
    char pad_b8[0x8];
    via::vec3 _BacklineTargetOffset_Window; // 0xc0
    char pad_dc[0x4];
    float _GimmickToPlayerMargin; // 0xe0
    float _PlayerToGimmickMargin; // 0xe4
    char pad_e8[0x8];
}; // Size: 0xf0
#pragma pack(pop)
