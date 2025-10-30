#pragma once
#include ".\GroupUpdaterBase.hpp"
class System::Collections::Generic::List_1_System::Int32_;
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::group::SquadUpdaterBase : public chainsaw::character::ch1c0z0::group::GroupUpdaterBase {
public:
    bool _RequestUpdateInstruction_k__BackingField; // 0x18
    char pad_19[0x7];
    System::Collections::Generic::List_1_System::Int32_* MemberIDList; // 0x20
    System::Collections::Generic::List_1_System::Int32_* NotInstructedMemberIDList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
