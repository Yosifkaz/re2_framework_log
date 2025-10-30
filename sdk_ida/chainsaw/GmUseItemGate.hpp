#pragma once
#include "..\System\Enum.hpp"
#include ".\GmUseItem.hpp"
class chainsaw::InteractTrigger;
class chainsaw::GmUseItemGate;
#pragma pack(push, 1)
class chainsaw::GmUseItemGate : public chainsaw::GmUseItem {
public:
    class __c__DisplayClass19_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmUseItemGate* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
    }; // Size: 0x20

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _AttachSide; // 0xb0
    int32_t _Routine; // 0xb4
    int32_t _Rno; // 0xb8
    bool IsSetEnd; // 0xbc
    char pad_bd[0x3];
}; // Size: 0xc0
#pragma pack(pop)
