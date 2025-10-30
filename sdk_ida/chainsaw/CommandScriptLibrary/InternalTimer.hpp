#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::InternalTimer : public via::clr::ManagedObject {
public:
    bool _Set_k__BackingField; // 0x10
    char pad_11[0x3];
    float _Timer_k__BackingField; // 0x14
    float _Time_k__BackingField; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
