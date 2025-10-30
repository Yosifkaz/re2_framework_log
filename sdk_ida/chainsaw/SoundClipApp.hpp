#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Action_1_chainsaw::SoundClipApp::SoundClipTrigger_;
class via::GameObject;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::SoundClipApp : public chainsaw::AppBehaviorBase {
public:
    class SoundClipTrigger : public chainsaw::AppObjectBase {
    public:
        System::Action_1_chainsaw::SoundClipApp::SoundClipTrigger_* OnTrigger; // 0x10
        uint32_t TriggerId; // 0x18
        char pad_1c[0x4];
        via::GameObjectRef _PositionObject; // 0x20
    }; // Size: 0x50

    class SoundClipTrigger__ {
    }; // Size: 0x0

    class SoundBattleManagerControl : public chainsaw::AppObjectBase {
    public:
        class ControlState__ {
        }; // Size: 0x0

        class ControlState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t StateOverwrite; // 0x10
        int32_t Flags; // 0x14
        bool _PlayingClip; // 0x18
        char pad_19[0x3];
    }; // Size: 0x1c

    class SoundPortalControl : public chainsaw::AppObjectBase {
    public:
        uint32_t PortalTag; // 0x10
        float Obstruction; // 0x14
        float Occlusion; // 0x18
        bool _PlayingClip; // 0x1c
        char pad_1d[0x3];
    }; // Size: 0x20

    class SoundListenerControl : public chainsaw::AppObjectBase {
    public:
        float SkipFrame; // 0x10
        bool _PlayingClip; // 0x14
        char pad_15[0x3];
    }; // Size: 0x18

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass13_0 {
    public:
        char pad_0[0x10];
        uint32_t costumeSwitchId; // 0x10
        char pad_14[0x4];
        via::GameObject* posGameObj; // 0x18
    }; // Size: 0x20

    int32_t _CutSceneId; // 0x50
    char pad_54[0x4];
    chainsaw::SoundClipApp::SoundClipTrigger__* _ClipTriggerList; // 0x58
    chainsaw::SoundClipApp::SoundBattleManagerControl* _BattleManagerControl; // 0x60
    chainsaw::SoundClipApp::SoundPortalControl* _PortalControl; // 0x68
    chainsaw::SoundClipApp::SoundListenerControl* _ListenerControl; // 0x70
    chainsaw::SoundContainerApp* _Container; // 0x78
}; // Size: 0x80
#pragma pack(pop)
