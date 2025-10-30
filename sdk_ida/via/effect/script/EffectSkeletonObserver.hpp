#pragma once
#include "..\..\vec3.hpp"
#include "..\..\Range.hpp"
#include "..\..\mat4.hpp"
#include "..\..\Quaternion.hpp"
#include "..\..\behavior\EffectEvent.hpp"
#include "..\..\clr\ManagedObject.hpp"
class via::effect::ExternParameter;
class via::Joint;
class via::GameObject;
class System::String;
class via::effect::EffectPlayer;
#pragma pack(push, 1)
class via::effect::script::EffectSkeletonObserver : public via::behavior::EffectEvent {
public:
    class MovingObserver : public via::clr::ManagedObject {
    public:
        via::GameObject* Target; // 0x10
        via::Joint* TargetJoint; // 0x18
        via::mat4 LastMatrix; // 0x20
        via::Quaternion LastLocalRot; // 0x70
        via::vec3 MoveDirection; // 0x90
        char pad_ac[0x4];
        float Intensity; // 0xb0
        float Rate; // 0xb4
        char pad_b8[0x8];
    }; // Size: 0xc0

    via::Range AxisRateY; // 0x100
    System::String* TargetJointName; // 0x118
    System::String* ExternParameterName; // 0x120
    bool IsUpdateSettingValid; // 0x128
    char pad_129[0x7];
    via::effect::script::EffectSkeletonObserver::MovingObserver* Observer; // 0x130
    via::effect::EffectPlayer* cpEffectPlayer; // 0x138
    via::effect::ExternParameter* ExternParam; // 0x140
}; // Size: 0x148
#pragma pack(pop)
