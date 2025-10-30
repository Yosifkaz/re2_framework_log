#pragma once
#include "..\..\Quaternion.hpp"
#include "..\..\vec3.hpp"
#include "..\..\clr\ManagedObject.hpp"
class System::String;
class via::effect::script::EPVDataElement;
class via::effect::script::EffectID;
class WwiseTriggerInfo;
class via::GameObject;
#pragma pack(push, 1)
class via::effect::script::RequestEffectArgContext : public via::clr::ManagedObject {
public:
    via::effect::script::EffectID* EffectId; // 0x10
    char pad_18[0x8];
    via::vec3 Position; // 0x20
    char pad_3c[0x4];
    via::GameObject* FollowTarget; // 0x40
    System::String* FollowJoint; // 0x48
    via::effect::script::EffectManager::WwiseTriggerInfo* WwiseTriggerInfo; // 0x50
    via::effect::script::EPVDataElement* Element; // 0x58
}; // Size: 0x60
#pragma pack(pop)
