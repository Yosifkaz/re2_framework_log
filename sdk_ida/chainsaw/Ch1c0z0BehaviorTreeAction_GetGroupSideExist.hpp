#pragma once
#include "..\via\Range.hpp"
#include ".\Ch1c0z0BehaviorTreeAction_CommonBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_GetGroupSideExist : public chainsaw::Ch1c0z0BehaviorTreeAction_CommonBase {
public:
    via::Range _CheckBehindRange; // 0x28
    char pad_40[0x8];
}; // Size: 0x48
#pragma pack(pop)
