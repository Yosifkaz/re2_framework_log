#pragma once
#include ".\AppObjectBase.hpp"
class System::String;
class chainsaw::SubActivityItem__;
class System::Collections::Generic::HashSet_1_System::String_;
class System::Action_1_System::String_;
class System::Action_1_System::String___;
class System::Func_1_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::UDSActivityCampaignBase : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass41_0 {
    public:
        char pad_0[0x10];
        System::String* closeName; // 0x10
    }; // Size: 0x18

    chainsaw::SubActivityItem__* SubActivityIDList; // 0x10
    System::Collections::Generic::HashSet_1_System::String_* _ClosedActivities_k__BackingField; // 0x18
    System::Collections::Generic::HashSet_1_System::String_* _OpenedActivities_k__BackingField; // 0x20
    System::String* _CurrActivity_k__BackingField; // 0x28
    System::String* _CurrTask_k__BackingField; // 0x30
    System::Func_1_System::Boolean_* _GetEnableModuleFunc; // 0x38
    System::Action_1_System::String_* _PostActivityStartFunc; // 0x40
    System::Action_1_System::String_* _PostActivityEndFunc; // 0x48
    System::Action_1_System::String___* _PostActivityAvailabilityChangeAvailableFunc; // 0x50
    System::Action_1_System::String___* _PostActivityAvailabilityChangeUnavailableFunc; // 0x58
}; // Size: 0x60
#pragma pack(pop)
