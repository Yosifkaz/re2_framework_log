#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
#include ".\GimmickContext.hpp"
class chainsaw::GmSwordWall;
class chainsaw::InteractTrigger;
class System::String;
class chainsaw::Context;
class chainsaw::GmOptionRelation;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmSwordWall : public chainsaw::GmOMUnitBase {
public:
    class GmSwordWallData : public chainsaw::GimmickContext::AccessoryData {
    public:
        int32_t itemID; // 0x10
    }; // Size: 0x14

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass40_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmSwordWall* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass40_1 {
    public:
        char pad_0[0x10];
        chainsaw::Context* user; // 0x10
        chainsaw::GmSwordWall::__c__DisplayClass40_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _MapName; // 0x90
    int32_t _CorrectItem; // 0x98
    int32_t _CurrentItem; // 0x9c
    bool _HasInitItem; // 0xa0
    char pad_a1[0x3];
    int32_t _StartItem; // 0xa4
    int32_t _Routine; // 0xa8
    int32_t _Rno; // 0xac
    chainsaw::PortrayalSettings* _Port; // 0xb0
    chainsaw::GmOptionRelation* _Opt; // 0xb8
    chainsaw::GmSwordWall::GmSwordWallData* _Data; // 0xc0
}; // Size: 0xc8
#pragma pack(pop)
