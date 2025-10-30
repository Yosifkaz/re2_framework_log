#pragma once
#include "..\..\clr\ManagedObject.hpp"
class via::effect::script::EffectID;
class via::GameObject;
class WwiseTriggerInfo;
class via::effect::script::EPVDataElement;
#pragma pack(push, 1)
class via::effect::script::RequestStandardEffectPreviewArgContext : public via::clr::ManagedObject {
public:
    via::effect::script::EffectID* EffectId; // 0x10
    via::GameObject* FollowTarget; // 0x18
    via::effect::script::EffectManager::WwiseTriggerInfo* WwiseTriggerInfo; // 0x20
    via::effect::script::EPVDataElement* Element; // 0x28
}; // Size: 0x30
#pragma pack(pop)
