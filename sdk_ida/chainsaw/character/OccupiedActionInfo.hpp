#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#include "..\OccupiedAffix.hpp"
class System::Action_1_System::UInt32_;
class chainsaw::Context;
class chainsaw::CharacterContext;
class System::Collections::Generic::List_1_chainsaw::OccupiedMediator::UnlockParam_;
class UnlockParam;
class UserUnit;
class System::Action_2_System::UInt32_chainsaw::ContextID_;
#pragma pack(push, 1)
class chainsaw::character::OccupiedActionInfo : public via::clr::ManagedObject {
public:
    class OccupiedAffixAction : public chainsaw::OccupiedAffix {
    public:
        uint32_t Action; // 0x10
        uint32_t TargetID; // 0x14
    }; // Size: 0x18

    uint32_t _Action_k__BackingField; // 0x10
    uint32_t _RequestFrame_k__BackingField; // 0x14
    int32_t _EventIndex_k__BackingField; // 0x18
    uint8_t _Priority_k__BackingField; // 0x1c
    bool _OverrideSamePriority_k__BackingField; // 0x1d
    bool _Active_k__BackingField; // 0x1e
    bool _ResultWaiting_k__BackingField; // 0x1f
    chainsaw::CharacterContext* _MyContext_k__BackingField; // 0x20
    chainsaw::Context* _TargetContext_k__BackingField; // 0x28
    chainsaw::Context* _SubTargetContext_k__BackingField; // 0x30
    chainsaw::OccupiedMediator::UnlockParam* _UnlockParam_k__BackingField; // 0x38
    System::Collections::Generic::List_1_chainsaw::OccupiedMediator::UnlockParam_* _UnlockParams_k__BackingField; // 0x40
    chainsaw::OccupiedMediator::UserUnit* _UserUnit_k__BackingField; // 0x48
    bool _MyAccepted_k__BackingField; // 0x50
    bool _TargetAccepted_k__BackingField; // 0x51
    bool _SubTargetAccepted_k__BackingField; // 0x52
    char pad_53[0x5];
    System::Action_1_System::UInt32_* OnReject; // 0x58
    System::Action_1_System::UInt32_* OnDeny; // 0x60
    System::Action_2_System::UInt32_chainsaw::ContextID_* OnAccept; // 0x68
}; // Size: 0x70
#pragma pack(pop)
