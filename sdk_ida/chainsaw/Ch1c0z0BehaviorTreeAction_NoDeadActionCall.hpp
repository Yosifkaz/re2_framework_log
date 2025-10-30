#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_NoDeadActionCall : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool _ReturnOnExit; // 0x28
    char pad_29[0x7];
    chainsaw::Ch1c0HeadUpdaterCommon* _Ch1c0Head; // 0x30
}; // Size: 0x38
#pragma pack(pop)
