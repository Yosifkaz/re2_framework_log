#pragma once
#include ".\CharacterHeadDriver.hpp"
class chainsaw::OccupiedAffix;
class System::Collections::Generic::List_1_System::UInt32_;
class chainsaw::CharacterHeadActionDriver;
class chainsaw::character::ActionProperty;
class System::Action_1_System::Boolean_;
class chainsaw::ContextID;
class UserUnit;
class chainsaw::UseGimmickOption;
class System::Action;
class System::Action_2_System::UInt32_chainsaw::ContextID_;
class System::Collections::Generic::HashSet_1_System::UInt32_;
class System::Action_1_System::UInt32_;
class chainsaw::character::OccupiedActionInfo__;
#pragma pack(push, 1)
class chainsaw::CharacterHeadActionDriver : public chainsaw::CharacterHeadDriver {
public:
    class __c__DisplayClass67_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterHeadActionDriver* __4__this; // 0x10
        chainsaw::character::ActionProperty* action; // 0x18
        int32_t index; // 0x20
    }; // Size: 0x24

    class __c__DisplayClass78_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterHeadActionDriver* __4__this; // 0x10
        chainsaw::ContextID* id_gimmick; // 0x18
        chainsaw::UseGimmickOption* option; // 0x20
        chainsaw::OccupiedAffix* affix; // 0x28
        System::Action_1_System::Boolean_* result; // 0x30
        chainsaw::ContextID* id_char; // 0x38
        System::Action* __9__4; // 0x40
    }; // Size: 0x48

    class __c__DisplayClass78_1 {
    public:
        char pad_0[0x10];
        uint32_t reqid; // 0x10
        char pad_14[0x4];
        chainsaw::CharacterHeadActionDriver::__c__DisplayClass78_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass79_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterHeadActionDriver* __4__this; // 0x10
        chainsaw::ContextID* id_gimmick; // 0x18
        int32_t seat; // 0x20
        uint8_t seatmask; // 0x24
        char pad_25[0x3];
        chainsaw::OccupiedAffix* affix; // 0x28
        chainsaw::UseGimmickOption* option; // 0x30
        System::Action_1_System::Boolean_* result; // 0x38
        chainsaw::ContextID* id_char; // 0x40
        System::Action* __9__4; // 0x48
    }; // Size: 0x50

    class __c__DisplayClass79_1 {
    public:
        char pad_0[0x10];
        uint32_t reqid; // 0x10
        char pad_14[0x4];
        chainsaw::CharacterHeadActionDriver::__c__DisplayClass79_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    System::Action_1_System::UInt32_* OnRejectGrapple; // 0x38
    System::Action_1_System::UInt32_* OnDenyGrapple; // 0x40
    System::Action_2_System::UInt32_chainsaw::ContextID_* OnAcceptGrapple; // 0x48
    System::Action_1_System::UInt32_* OnRejectDead; // 0x50
    System::Action_1_System::UInt32_* OnDenyDead; // 0x58
    System::Action_2_System::UInt32_chainsaw::ContextID_* OnAcceptDead; // 0x60
    System::Collections::Generic::HashSet_1_System::UInt32_* _AdditionalActionHashes_k__BackingField; // 0x68
    System::Collections::Generic::List_1_System::UInt32_* _AdditionalActionList_k__BackingField; // 0x70
    System::Collections::Generic::HashSet_1_System::UInt32_* _OldExecutedActionHashes_k__BackingField; // 0x78
    chainsaw::character::OccupiedActionInfo__* _OccupiedActions_k__BackingField; // 0x80
    chainsaw::OccupiedMediator::UserUnit* _OccupiedMediatorUnit_k__BackingField; // 0x88
    uint8_t _DieOccupiedPriority; // 0x90
    char pad_91[0x7];
}; // Size: 0x98
#pragma pack(pop)
