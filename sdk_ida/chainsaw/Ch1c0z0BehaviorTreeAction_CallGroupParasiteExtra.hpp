#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
class chainsaw::Ch1c0BodyUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_CallGroupParasiteExtra : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    uint32_t _KeyNameHash; // 0x28
    char pad_2c[0x4];
    System::Guid _TrackTaskID_k__BackingField; // 0x30
    bool executionTrigger; // 0x50
    char pad_51[0x7];
}; // Size: 0x58
#pragma pack(pop)
