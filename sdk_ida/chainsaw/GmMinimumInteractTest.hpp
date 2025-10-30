#pragma once
#include "..\System\Enum.hpp"
#include ".\GmBase.hpp"
class chainsaw::GmMinimumInteractTest;
class chainsaw::InteractTrigger;
class UserUnit;
#pragma pack(push, 1)
class chainsaw::GmMinimumInteractTest : public chainsaw::GmBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractTrigger* trigger; // 0x10
        chainsaw::GmMinimumInteractTest* __4__this; // 0x18
    }; // Size: 0x20

    class EnableInteractType__ {
    }; // Size: 0x0

    class EnableInteractType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _EnableInteract; // 0x80
    char pad_84[0x4];
    chainsaw::OccupiedMediator::UserUnit* _OMUnit; // 0x88
}; // Size: 0x90
#pragma pack(pop)
