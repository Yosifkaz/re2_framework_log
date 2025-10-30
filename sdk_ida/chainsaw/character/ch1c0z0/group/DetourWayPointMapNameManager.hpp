#pragma once
#include "..\..\..\..\via\clr\ManagedObject.hpp"
#include "..\..\..\AppObjectBase.hpp"
class chainsaw::character::ch1c0z0::group::DetourWayPointMapNameManager;
class via::navigation::AIMap;
class System::Collections::Generic::List_1_chainsaw::character::ch1c0z0::group::DetourWayPointMapNameManager::Regi3845834274719921462;
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::group::DetourWayPointMapNameManager : public chainsaw::AppObjectBase {
public:
    class RegistrationInfo : public via::clr::ManagedObject {
    public:
        int32_t _LocationID_k__BackingField; // 0x10
        char pad_14[0x4];
        via::navigation::AIMap* _AIMapComponent_k__BackingField; // 0x18
    }; // Size: 0x20

    class RegistrationInfo__ {
    }; // Size: 0x0

    class __c__DisplayClass4_0 {
    public:
        char pad_0[0x10];
        chainsaw::character::ch1c0z0::group::DetourWayPointMapNameManager* __4__this; // 0x10
        int32_t locID; // 0x18
    }; // Size: 0x1c

    System::Collections::Generic::List_1_chainsaw::character::ch1c0z0::group::DetourWayPointMapNameManager::Regi3845834274719921462* infoList; // 0x10
}; // Size: 0x18
#pragma pack(pop)
