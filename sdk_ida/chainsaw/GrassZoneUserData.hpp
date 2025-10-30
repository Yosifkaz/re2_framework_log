#pragma once
#include "..\via\vec3.hpp"
#include "..\via\AABB.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\OBB.hpp"
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::GrassZoneUserData::GrassInfo_;
class System::Collections::Generic::List_1_chainsaw::GrassZoneUserData::TreeInfo_;
#pragma pack(push, 1)
class chainsaw::GrassZoneUserData : public chainsaw::AppUserdataBase {
public:
    class GrassInfo : public via::clr::ManagedObject {
    public:
        via::AABB InsideZone; // 0x10
    }; // Size: 0x4c

    class GrassInfo__ {
    }; // Size: 0x0

    class TreeInfo : public via::clr::ManagedObject {
    public:
        via::AABB Bounding; // 0x10
        char pad_4c[0x34];
        float Density; // 0x80
        char pad_84[0x18];
    }; // Size: 0x9c

    class TreeInfo__ {
    }; // Size: 0x0

    int32_t _StageID; // 0x20
    char pad_24[0xc];
    via::vec3 _TotalMax; // 0x30
    char pad_4c[0x4];
    System::Collections::Generic::List_1_chainsaw::GrassZoneUserData::GrassInfo_* _GrassInfo; // 0x50
    System::Collections::Generic::List_1_chainsaw::GrassZoneUserData::TreeInfo_* _TreeInfo; // 0x58
}; // Size: 0x60
#pragma pack(pop)
