#pragma once
#include ".\AppBehaviorBase.hpp"
class System::String;
class System::Collections::Generic::List_1_via::effect::script::ObjectEffectManager_;
class chainsaw::TimelineEventEnvTransBehavior;
class via::timeline::ClipNode;
class System::Collections::Generic::List_1_via::motion::Motion_;
class via::timeline::Timeline;
#pragma pack(push, 1)
class chainsaw::TimelineEventEnvTransBehavior : public chainsaw::AppBehaviorBase {
public:
    class __c__DisplayClass11_0 {
    public:
        char pad_0[0x10];
        System::String* targetName; // 0x10
        via::timeline::ClipNode* node; // 0x18
        chainsaw::TimelineEventEnvTransBehavior* __4__this; // 0x20
    }; // Size: 0x28

    via::timeline::Timeline* _TimelineAsset; // 0x50
    System::Collections::Generic::List_1_via::effect::script::ObjectEffectManager_* _EffectManagers; // 0x58
    System::Collections::Generic::List_1_via::motion::Motion_* _Motions; // 0x60
    bool _RequestPauseMotion; // 0x68
    bool _IsBinded; // 0x69
    char pad_6a[0x6];
}; // Size: 0x70
#pragma pack(pop)
