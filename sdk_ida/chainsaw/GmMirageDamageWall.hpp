#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::physics::Colliders;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::UInt32_;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmMirageDamageWall : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Rno_k__BackingField; // 0x80
    char pad_84[0x4];
    via::physics::Colliders* _ColliderAtkHit_k__BackingField; // 0x88
    System::Collections::Generic::Dictionary_2_System::UInt32_System::UInt32_* DictColIndex; // 0x90
    int32_t _Routine; // 0x98
    char pad_9c[0x4];
    chainsaw::PortrayalSettings* _Portrayal; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
