#pragma once
#include ".\AppendActionGroupBase.hpp"
#include "..\..\via\Range.hpp"
#pragma pack(push, 1)
class chainsaw::character::Ch1c0z1AppendActionGroup_NoAttack : public chainsaw::character::AppendActionGroupBase {
public:
    via::Range _WaitTime; // 0x10
    char pad_28[0x10];
}; // Size: 0x38
#pragma pack(pop)
