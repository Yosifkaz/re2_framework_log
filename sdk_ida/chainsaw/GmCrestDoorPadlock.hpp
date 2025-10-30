#pragma once
#include "..\System\Enum.hpp"
#include ".\GmOMUnitBase.hpp"
class chainsaw::PortrayalSettings;
class via::dynamics::RigidBodySet;
#pragma pack(push, 1)
class chainsaw::GmCrestDoorPadlock : public chainsaw::GmOMUnitBase {
public:
    class Rountine__ {
    }; // Size: 0x0

    class Rountine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PortrayalSettings* _Portrayal; // 0x90
    via::dynamics::RigidBodySet* _Rigid; // 0x98
    int32_t _Routine; // 0xa0
    int32_t _Rno; // 0xa4
    float _AddForceRate; // 0xa8
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)
