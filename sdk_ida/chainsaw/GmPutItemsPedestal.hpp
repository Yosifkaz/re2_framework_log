#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\GimmickContext.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Context;
class chainsaw::GmPutItemsPedestal;
class chainsaw::InteractTrigger;
class chainsaw::GmPedestalLinkedDoor__;
class System::String;
class chainsaw::PortrayalSettings;
class chainsaw::GmOptionSleep;
#pragma pack(push, 1)
class chainsaw::GmPutItemsPedestal : public chainsaw::GmOMUnitBase {
public:
    class SettingsParam : public via::clr::ManagedObject {
    public:
        int32_t _ItemId; // 0x10
        char pad_14[0x4];
        via::GameObjectRef _DoorObj; // 0x18
    }; // Size: 0x48

    class SettingsParam__ {
    }; // Size: 0x0

    class GmPutItemsPedestalData : public chainsaw::GimmickContext::AccessoryData {
    public:
        int32_t itemID; // 0x10
    }; // Size: 0x14

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass43_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmPutItemsPedestal* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass43_1 {
    public:
        char pad_0[0x10];
        chainsaw::Context* user; // 0x10
        chainsaw::GmPutItemsPedestal::__c__DisplayClass43_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _MapCheckHash; // 0x90
    char pad_94[0x4];
    System::String* _MapName; // 0x98
    chainsaw::GmPutItemsPedestal::SettingsParam__* _SettingsParams; // 0xa0
    int32_t _StartItem; // 0xa8
    char pad_ac[0x4];
    chainsaw::PortrayalSettings* _Portrayal; // 0xb0
    chainsaw::GmOptionSleep* _OptionSleep; // 0xb8
    int32_t _Routine; // 0xc0
    int32_t _Rno; // 0xc4
    int32_t _CurrentItem; // 0xc8
    char pad_cc[0x4];
    chainsaw::GmPutItemsPedestal::GmPutItemsPedestalData* _Data; // 0xd0
    bool IsPlayPedestal; // 0xd8
    char pad_d9[0x7];
}; // Size: 0xe0
#pragma pack(pop)
