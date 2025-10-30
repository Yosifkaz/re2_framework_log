#pragma once
#include "..\..\System\Nullable_1_System\Single_.hpp"
#include "..\..\System\Guid.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_SetVariableBase_1_System::Single_ {
public:
    char pad_0[0x20];
    via::userdata::Variable* _Variable_k__BackingField; // 0x20
    System::Guid _Guid; // 0x28
    System::Nullable_1_System::Single_ _NodeEndNotified; // 0x48
    char pad_60[0x8];
}; // Size: 0x68
#pragma pack(pop)
