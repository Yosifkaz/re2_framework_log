#pragma once
#include ".\SquadUpdaterBase.hpp"
#include "..\..\..\..\via\vec3.hpp"
#include "..\..\..\..\via\clr\ManagedObject.hpp"
class chainsaw::character::ch1c0z0::group::Squad_Attacker;
class System::Boolean__;
class System::Collections::Generic::List_1_chainsaw::character::ch1c0z0::group::Squad_Attacker::SpecificPositionDa6257719904913916955;
class System::Collections::Generic::List_1_via::vec3_;
class via::navigation::NodeQueryInfo;
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::group::Squad_Attacker : public chainsaw::character::ch1c0z0::group::SquadUpdaterBase {
public:
    class SpecificPositionData : public via::clr::ManagedObject {
    public:
        via::vec3 basePos; // 0x10
        char pad_2c[0x4];
        int32_t distanceStage; // 0x30
        int32_t userID; // 0x34
        char pad_38[0x8];
    }; // Size: 0x40

    class SpecificPositionData__ {
    }; // Size: 0x0

    class __c__DisplayClass15_0 {
    public:
        char pad_0[0x10];
        int32_t positionSetCounter; // 0x10
        int32_t positionCount; // 0x14
        chainsaw::character::ch1c0z0::group::Squad_Attacker* __4__this; // 0x18
        int32_t lineCount; // 0x20
    }; // Size: 0x24

    class __c__DisplayClass16_0 {
    public:
        char pad_0[0x10];
        chainsaw::character::ch1c0z0::group::Squad_Attacker* __4__this; // 0x10
        System::Boolean__* usedWaypoint; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass17_0 {
    public:
        char pad_0[0x10];
        via::vec3 memberPos; // 0x10
    }; // Size: 0x2c

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass18_0 {
    public:
        char pad_0[0x10];
        int32_t targetCharacterID; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::character::ch1c0z0::group::Squad_Attacker::SpecificPositionDa6257719904913916955* specificPositionList; // 0x30
    char pad_38[0x8];
    via::vec3 positionCenter; // 0x40
    char pad_5c[0x4];
    int32_t validSpecificPositionNum; // 0x60
    char pad_64[0xc];
}; // Size: 0x70
#pragma pack(pop)
