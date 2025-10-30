#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class via::GameObject;
class chainsaw::VFXRangeJackTrack;
class via::motion::Motion;
class via::effect::script::ObjectEffectManager;
class System::Collections::Generic::List_1_System::UInt32_;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_PlayEffect : public chainsaw::BehaviorTreeActionBase {
public:
    via::GameObject* _TargetGameObject; // 0x20
    via::motion::Motion* _TargetMotion; // 0x28
    System::Collections::Generic::List_1_System::UInt32_* IgnoreSequenceMotions; // 0x30
    chainsaw::VFXRangeJackTrack* RangeTrackObj; // 0x38
    via::effect::script::ObjectEffectManager* _TargetEffectManager; // 0x40
}; // Size: 0x48
#pragma pack(pop)
