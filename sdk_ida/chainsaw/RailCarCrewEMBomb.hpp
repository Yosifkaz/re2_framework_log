#pragma once
#include ".\AppObjectBase.hpp"
#include ".\RailCarCrewEMCommon.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::Wp5806Updater;
class Point;
#pragma pack(push, 1)
class chainsaw::RailCarCrewEMBomb : public chainsaw::RailCarCrewEMCommon {
public:
    class Settings : public chainsaw::AppObjectBase {
    public:
        bool _EnabledFoundPoint; // 0x10
        char pad_11[0x7];
        chainsaw::GmRailCar::Point* _FoundPoint; // 0x18
        bool _EnabledIgnitePoint; // 0x20
        char pad_21[0x7];
        chainsaw::GmRailCar::Point* _IgnitePoint; // 0x28
    }; // Size: 0x30

    class MotionDefinition : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Sound : public via::clr::ManagedObject {
    }; // Size: 0x10

    chainsaw::Wp5806Updater* _Wp5806Updater_k__BackingField; // 0xe0
    bool _Found_k__BackingField; // 0xe8
    char pad_e9[0x7];
}; // Size: 0xf0
#pragma pack(pop)
