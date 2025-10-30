#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::effect::script::CreatedEffectContainer;
class chainsaw::Ch4fez0BodyUpdater;
class chainsaw::SequenceTrackUpdater;
class via::motion::Motion;
class chainsaw::HitController;
class chainsaw::PlayerCameraShakeUserData;
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::Ch4fez0ChildStrongTentacle : public chainsaw::AppBehaviorBase {
public:
    class AnimationStatus__ {
    }; // Size: 0x0

    class AnimationStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::motion::Motion* Motion; // 0x50
    via::effect::script::ObjectEffectManager* Effect; // 0x58
    via::effect::script::CreatedEffectContainer* EffectContainer; // 0x60
    char pad_68[0x8];
    via::vec3 Position; // 0x70
    char pad_8c[0x4];
    int32_t _AnimationStatus; // 0x90
    char pad_94[0x4];
    chainsaw::HitController* HitController; // 0x98
    bool _FirstFrame; // 0xa0
    char pad_a1[0x7];
    chainsaw::SequenceTrackUpdater* TrackUpdater; // 0xa8
    System::Guid VibrationTrackGuid; // 0xb0
    chainsaw::Ch4fez0BodyUpdater* Body; // 0xd0
    chainsaw::PlayerCameraShakeUserData* CameraShakeUserData; // 0xd8
}; // Size: 0xe0
#pragma pack(pop)
