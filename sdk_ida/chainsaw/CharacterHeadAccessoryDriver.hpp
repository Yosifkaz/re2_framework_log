#pragma once
#include ".\CharacterHeadDriver.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::AccessoryID_via::GameObject_;
class System::Boolean__;
class chainsaw::CharacterHeadAccessoryDriver;
class System::Action_2_chainsaw::AccessoryID_via::GameObject_;
class System::Action_1_chainsaw::AccessoryID_;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::CharacterHeadAccessoryDriver : public chainsaw::CharacterHeadDriver {
public:
    class __c__DisplayClass25_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterHeadAccessoryDriver* __4__this; // 0x10
        int32_t id; // 0x18
        bool draw; // 0x1c
    }; // Size: 0x1d

    System::Collections::Generic::Dictionary_2_chainsaw::AccessoryID_via::GameObject_* AccessoryObjects; // 0x38
    System::Action_2_chainsaw::AccessoryID_via::GameObject_* OnEquipped; // 0x40
    System::Action_1_chainsaw::AccessoryID_* OnUnequipped; // 0x48
    int32_t _HandAccessory; // 0x50
    int32_t _HeadAccessory; // 0x54
    int32_t _WaistAccessory; // 0x58
    int32_t _HairAccessory; // 0x5c
    via::threading::SimpleReaderWriterLock* _WLock; // 0x60
    System::Boolean__* _DispOffRequests; // 0x68
    System::Boolean__* _OldDispOffRequests; // 0x70
}; // Size: 0x78
#pragma pack(pop)
