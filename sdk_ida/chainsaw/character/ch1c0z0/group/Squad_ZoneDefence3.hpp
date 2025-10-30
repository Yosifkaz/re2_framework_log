#pragma once
#include ".\SquadUpdaterBase.hpp"
#include "..\..\..\..\via\vec3.hpp"
#include "..\..\..\..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ch1c0z0::group::Squad_ZoneDefence3::PointInfo_;
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::group::Squad_ZoneDefence3 : public chainsaw::character::ch1c0z0::group::SquadUpdaterBase {
public:
    class PointInfo : public via::clr::ManagedObject {
    public:
        via::vec3 _Pos_k__BackingField; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class PointInfo__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::character::ch1c0z0::group::Squad_ZoneDefence3::PointInfo_* _PointList_k__BackingField; // 0x30
    bool _InitialSetting_k__BackingField; // 0x38
    char pad_39[0x7];
}; // Size: 0x40
#pragma pack(pop)
