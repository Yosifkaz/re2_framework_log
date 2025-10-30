#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::CommandScriptLibrary::InternalTimer_;
class chainsaw::CommandScript;
class chainsaw::CommandScriptLibrary::InternalTimer;
class System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::CommandScriptLibrary::InternalTimer_;
class System::Collections::Generic::Dictionary_2_System::String_System::Collections::Generic::List_1_chainsaw::Com16274629203616203440;
class System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::CommandScriptLibrary::ConditionCommandB13462369570185839108;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::Com16274629203616203440;
class System::Collections::Generic::List_1_chainsaw::CommandScriptLibrary::BindTable_;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::ContextData : public via::clr::ManagedObject {
public:
    float _ElapsedSec_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::CommandScript* _Owner_k__BackingField; // 0x18
    chainsaw::CommandScriptLibrary::InternalTimer* _WaitTimer_k__BackingField; // 0x20
    chainsaw::CommandScriptLibrary::InternalTimer* _ActionWaitTimer_k__BackingField; // 0x28
    System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::CommandScriptLibrary::InternalTimer_* _InternalTimers_k__BackingField; // 0x30
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::CommandScriptLibrary::InternalTimer_* _ActionForbidTimers_k__BackingField; // 0x38
    System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::CommandScriptLibrary::ConditionCommandB13462369570185839108* _BBTable_k__BackingField; // 0x40
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::Com16274629203616203440* _BindActionTables_k__BackingField; // 0x48
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::Com16274629203616203440* _BindActionTagTables_k__BackingField; // 0x50
    System::Collections::Generic::Dictionary_2_System::String_System::Collections::Generic::List_1_chainsaw::Com16274629203616203440* _BindActionCategoryTables_k__BackingField; // 0x58
    System::Collections::Generic::List_1_chainsaw::CommandScriptLibrary::BindTable_* _BindTriggerTables_k__BackingField; // 0x60
}; // Size: 0x68
#pragma pack(pop)
