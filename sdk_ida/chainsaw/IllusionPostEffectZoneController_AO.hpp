#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\System\Guid.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::CustomLevel_SwitchFolderVisibilityByFlagAndAreaHit;
#pragma pack(push, 1)
class chainsaw::IllusionPostEffectZoneController_AO : public chainsaw::AppBehaviorBase {
public:
    class FlagPair : public via::clr::ManagedObject {
    public:
        System::Guid _IllusionOnFlag; // 0x10
        char pad_30[0x8];
        float _EndWhiteOutDuration; // 0x38
        char pad_3c[0x4];
        via::GameObjectRef _OverrideIllusionOnTargetRef; // 0x40
    }; // Size: 0x70

    class FlagPair__ {
    }; // Size: 0x0

    float TimeCounterMargin; // 0x50
    char pad_54[0x4];
    chainsaw::IllusionPostEffectZoneController_AO::FlagPair__* _Flags; // 0x58
    via::GameObjectRef _IllusionZoneRef; // 0x60
    char pad_90[0x10];
}; // Size: 0xa0
#pragma pack(pop)
