#pragma once
#include "..\..\..\System\Nullable_1_via\vec3_.hpp"
#include "..\..\IntelligentActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch2a1z0::IntelligentActionBattleFollow : public chainsaw::IntelligentActionBase {
public:
    bool _IsArrived; // 0x18
    char pad_19[0x7];
    System::Nullable_1_via::vec3_ _CachedTargetPosition; // 0x20
}; // Size: 0x5c
#pragma pack(pop)
