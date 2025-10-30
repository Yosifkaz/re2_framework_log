#pragma once
#include "..\..\vec3.hpp"
#include "..\..\Quaternion.hpp"
#include "..\..\clr\ManagedObject.hpp"
class via::effect::script::EffectID;
class RequestOverwriteParam;
class via::GameObject;
class System::Action_1_via::effect::EffectPlayer_;
class System::String;
class WwiseTriggerInfo;
#pragma pack(push, 1)
class via::effect::script::RequestEffectParam : public via::clr::ManagedObject {
public:
    via::effect::script::EffectID* _EffectId; // 0x10
    char pad_18[0x8];
    via::vec3 _Position; // 0x20
    char pad_3c[0x4];
    via::GameObject* _FollowTarget; // 0x40
    System::String* _FollowJoint; // 0x48
    via::effect::script::EffectManager::WwiseTriggerInfo* _WwiseTriggerInfo; // 0x50
    via::effect::script::EffectManager::RequestOverwriteParam* _RequestOverwriteParam; // 0x58
    int32_t _ExternalIndex; // 0x60
    char pad_64[0x4];
    System::Action_1_via::effect::EffectPlayer_* _Func; // 0x68
}; // Size: 0x70
#pragma pack(pop)
