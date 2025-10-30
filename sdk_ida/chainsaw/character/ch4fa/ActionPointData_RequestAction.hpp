#pragma once
#include ".\ActionPointDataBase.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::character::ch4fa::ActionPointData_RequestAction : public chainsaw::character::ch4fa::ActionPointDataBase {
public:
    bool _IsExecAction_k__BackingField; // 0x50
    char pad_51[0x7];
    chainsaw::NameHash* _ActionNameHash; // 0x58
    bool _WaitActionEnd; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)
