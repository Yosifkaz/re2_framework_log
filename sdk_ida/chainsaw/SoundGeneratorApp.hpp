#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::SoundContainerApp;
class System::UInt32__;
class via::GameObject;
class System::Collections::Generic::List_1_soundlib::SoundShape_;
class chainsaw::SoundUpdateTimer;
#pragma pack(push, 1)
class chainsaw::SoundGeneratorApp : public chainsaw::AppBehaviorBase {
public:
    bool _Playing; // 0x50
    char pad_51[0x7];
    System::UInt32__* _TriggerIds; // 0x58
    System::UInt32__* _StopTriggerIds; // 0x60
    uint32_t _FadeOutTime; // 0x68
    bool _UpdateClosest; // 0x6c
    bool _CheckEnvSceneLoad; // 0x6d
    char pad_6e[0x2];
    float _ActiveDistance; // 0x70
    float _ListenerDistance; // 0x74
    bool _IsOutOfRange; // 0x78
    char pad_79[0x7];
    via::GameObject* _Target; // 0x80
    System::Collections::Generic::List_1_soundlib::SoundShape_* _ShapeList; // 0x88
    chainsaw::SoundContainerApp* _Container; // 0x90
    chainsaw::SoundUpdateTimer* _Updater; // 0x98
    float _UpdateClosestFreq; // 0xa0
    int32_t _StageID; // 0xa4
}; // Size: 0xa8
#pragma pack(pop)
