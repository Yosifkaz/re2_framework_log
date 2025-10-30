#pragma once
#include ".\AppObjectBase.hpp"
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_chainsaw::CustomGmElevatorMapChange::MapChangeSet_;
class chainsaw::GmElevator;
#pragma pack(push, 1)
class chainsaw::CustomGmElevatorMapChange : public chainsaw::AppBehaviorBase {
public:
    class MapChangeSet : public chainsaw::AppObjectBase {
    public:
        int32_t _MapChangeID; // 0x10
        int32_t _EffectiveFloor; // 0x14
    }; // Size: 0x18

    class MapChangeSet__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::CustomGmElevatorMapChange::MapChangeSet_* _MapChangeList; // 0x50
    chainsaw::GmElevator* _Elevator; // 0x58
    int32_t _PrevFloor; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
