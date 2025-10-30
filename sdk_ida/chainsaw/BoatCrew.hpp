#pragma once
#include "..\System\Enum.hpp"
#include ".\VehicleCrew.hpp"
class via::GameObject;
class chainsaw::BoatCrew;
class chainsaw::GmBoat;
class chainsaw::ContextID;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::BoatCrew : public chainsaw::VehicleCrew {
public:
    class __c__DisplayClass52_0 {
    public:
        char pad_0[0x10];
        via::GameObject* body; // 0x10
        chainsaw::BoatCrew* __4__this; // 0x18
        bool set; // 0x20
        bool trans_init; // 0x21
    }; // Size: 0x22

    class SeatID__ {
    }; // Size: 0x0

    class SeatID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::ContextID* _ID_k__BackingField; // 0x18
    chainsaw::GmBoat* _Boat_k__BackingField; // 0x20
    int32_t _Seat_k__BackingField; // 0x28
    char pad_2c[0x4];
    via::GameObject* _BoatObject_k__BackingField; // 0x30
    chainsaw::CharacterContext* _UserContext_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
