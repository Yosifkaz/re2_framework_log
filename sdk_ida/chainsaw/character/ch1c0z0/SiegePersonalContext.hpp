#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::ContextID;
class chainsaw::character::ch1c0z0::Ch1c0z0SiegeGlobalContext;
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::SiegePersonalContext : public chainsaw::AppObjectBase {
public:
    chainsaw::ContextID* EntryPoint; // 0x10
    chainsaw::ContextID* ActualEntryPoint; // 0x18
    int32_t CurrentArea; // 0x20
    bool ExtendsForbidAction; // 0x24
    char pad_25[0x3];
    chainsaw::character::ch1c0z0::Ch1c0z0SiegeGlobalContext* GlobalContext; // 0x28
    int32_t GlobalIndex; // 0x30
    int32_t TargetArea; // 0x34
    int32_t TargetAreaIndex; // 0x38
    bool IsEntering; // 0x3c
    char pad_3d[0x3];
}; // Size: 0x40
#pragma pack(pop)
