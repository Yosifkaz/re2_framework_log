#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::ChapterID__;
class chainsaw::SoundContainerApp;
class soundlib::SoundGetGameParameterParam;
#pragma pack(push, 1)
class chainsaw::SoundBgmPlayer : public chainsaw::AppBehaviorBase {
public:
    class TriggerPosition : public via::clr::ManagedObject {
    public:
        uint32_t _TriggerId; // 0x10
        char pad_14[0x4];
        via::GameObjectRef _PositionObject; // 0x18
    }; // Size: 0x48

    class TriggerPosition__ {
    }; // Size: 0x0

    float _MusicVolume_k__BackingField; // 0x50
    char pad_54[0x4];
    chainsaw::SoundBgmPlayer::TriggerPosition__* _TriggerPositionList; // 0x58
    chainsaw::ChapterID__* _TargetChapters; // 0x60
    int32_t _TargetStage; // 0x68
    bool _IsTargetStageLoaded; // 0x6c
    bool _IsPlaying; // 0x6d
    char pad_6e[0x2];
    uint32_t _Bar; // 0x70
    uint32_t _Beat; // 0x74
    chainsaw::SoundContainerApp* _Container; // 0x78
    soundlib::SoundGetGameParameterParam* _GetGameParameterParam; // 0x80
}; // Size: 0x88
#pragma pack(pop)
