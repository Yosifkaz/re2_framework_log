#pragma once
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PortrayalSettings;
class chainsaw::DropItem;
class System::String;
class chainsaw::GmOptionKeyItemCaseLock;
class System::Collections::Generic::List_1_via::physics::Collider_;
#pragma pack(push, 1)
class chainsaw::GmKeyItemCase : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _DropItemFalldown_k__BackingField; // 0x80
    char pad_81[0x7];
    System::String* _ConstItemJointName; // 0x88
    via::vec3 _PickupItemPos4Npc; // 0x90
    char pad_ac[0x4];
    chainsaw::PortrayalSettings* _Portrayal; // 0xb0
    chainsaw::PortrayalSettings* _ParentPortrayal; // 0xb8
    System::Collections::Generic::List_1_via::physics::Collider_* _lidTCols; // 0xc0
    chainsaw::DropItem* _Item; // 0xc8
}; // Size: 0xd0
#pragma pack(pop)
