#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::VariableUintHandle;
#pragma pack(push, 1)
class chainsaw::JetSkiBodyVariableHandle : public chainsaw::AppObjectBase {
public:
    bool _IsSetuped_k__BackingField; // 0x10
    char pad_11[0x7];
    via::userdata::VariableUintHandle* _VariableJumpType; // 0x18
}; // Size: 0x20
#pragma pack(pop)
