#pragma once
#include "..\via\Range.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_CheckShellPermit : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool _IsCheckForceThrowTimer; // 0x28
    char pad_29[0x3];
    via::Range _ForceThrowTimer; // 0x2c
}; // Size: 0x44
#pragma pack(pop)
