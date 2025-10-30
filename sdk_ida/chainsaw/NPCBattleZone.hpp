#pragma once
#include ".\AppBehaviorBase.hpp"
class Param;
#pragma pack(push, 1)
class chainsaw::NPCBattleZone : public chainsaw::AppBehaviorBase {
public:
    bool _isEnable; // 0x50
    char pad_51[0x7];
    chainsaw::CheckFlagSettings::Param* _Flag; // 0x58
}; // Size: 0x60
#pragma pack(pop)
