#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::Ch1e2z0Updater;
#pragma pack(push, 1)
class chainsaw::Ch1e2z0BehaviorTreeAction_PlayOptionMotion : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class UniqueMotionInfo : public via::clr::ManagedObject {
    public:
        uint32_t bankID; // 0x10
        uint32_t listID; // 0x14
        bool isLoop; // 0x18
        char pad_19[0x3];
    }; // Size: 0x1c

    class SetTiming__ {
    }; // Size: 0x0

    class SetTiming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Guid _TrackTaskID_k__BackingField; // 0x28
    int32_t motion; // 0x48
    char pad_4c[0x4];
    chainsaw::Ch1e2z0BehaviorTreeAction_PlayOptionMotion::UniqueMotionInfo* uniqueMotionInfo; // 0x50
    float playSpeedLarge; // 0x58
    float playSpeedSmall; // 0x5c
    int32_t interMode; // 0x60
    float interFrame; // 0x64
}; // Size: 0x68
#pragma pack(pop)
