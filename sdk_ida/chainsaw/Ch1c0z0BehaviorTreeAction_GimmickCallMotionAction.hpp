#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
class chainsaw::Ch1c0BodyUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_GimmickCallMotionAction : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    System::Guid _TrackTaskID_k__BackingField; // 0x28
    chainsaw::Ch1c0HeadUpdaterCommon* ch1c0Head; // 0x48
    System::Nullable_1_System::Boolean_ _OldVal; // 0x50
}; // Size: 0x62
#pragma pack(pop)
