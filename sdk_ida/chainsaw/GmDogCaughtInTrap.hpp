#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmOptionSleep;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::GmDogCaughtInTrap : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObject* _ObjDog; // 0x80
    via::GameObject* _ObjTrap; // 0x88
    chainsaw::HitController* _HitDog; // 0x90
    chainsaw::HitController* _HitTrap; // 0x98
    chainsaw::PortrayalSettings* _Portrayal; // 0xa0
    chainsaw::GmOptionSleep* _Sleep; // 0xa8
    bool _HasAppendEventPlay; // 0xb0
    char pad_b1[0x3];
    int32_t _Routine; // 0xb4
    int32_t _Rno0_k__BackingField; // 0xb8
    char pad_bc[0x4];
}; // Size: 0xc0
#pragma pack(pop)
