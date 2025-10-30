#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::CastResult_;
class System::Collections::Generic::List_1_chainsaw::DynamicsCastRayResult_;
#pragma pack(push, 1)
class chainsaw::ShellCastResultList : public chainsaw::AppObjectBase {
public:
    System::Collections::Generic::List_1_chainsaw::CastResult_* TerrainList; // 0x10
    System::Collections::Generic::List_1_chainsaw::CastResult_* DamageList; // 0x18
    System::Collections::Generic::List_1_chainsaw::DynamicsCastRayResult_* DynamicsList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
