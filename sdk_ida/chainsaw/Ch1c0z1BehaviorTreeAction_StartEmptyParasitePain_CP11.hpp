#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
class chainsaw::Ch1c0BodyUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z1BehaviorTreeAction_StartEmptyParasitePain_CP11 : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    System::Guid _TrackTaskID_k__BackingField; // 0x28
    chainsaw::Ch1c0HeadUpdaterCommon* ch1c0Head; // 0x48
    bool finishAction; // 0x50
    char pad_51[0x7];
}; // Size: 0x58
#pragma pack(pop)
