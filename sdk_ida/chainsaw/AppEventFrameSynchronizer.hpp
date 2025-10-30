#pragma once
#include ".\AppEventObjectBase.hpp"
class soundlib::SoundContainer;
class System::Collections::Generic::List_1_chainsaw::AppEventFrameSynchronizer::SyncElementWork_;
class chainsaw::SoundPlayPositionGetter;
class via::timeline::Timeline;
class via::timeline::TimelineFsm2;
class chainsaw::AppEventTextControllerBase;
class via::movie::Movie;
#pragma pack(push, 1)
class chainsaw::AppEventFrameSynchronizer : public chainsaw::AppEventObjectBase {
public:
    class SyncElementWork : public chainsaw::AppEventObjectBase {
    public:
        float _RequestPauseFrame; // 0x10
        float _RealPauseFrame; // 0x14
        bool _Pause; // 0x18
        char pad_19[0x3];
    }; // Size: 0x1c

    class SyncElementWork__ {
    }; // Size: 0x0

    class MovieWork : public chainsaw::AppEventFrameSynchronizer::SyncElementWork {
    public:
        char pad_1c[0x4];
        via::movie::Movie* _Movie; // 0x20
    }; // Size: 0x28

    class TimelineWork : public chainsaw::AppEventFrameSynchronizer::SyncElementWork {
    public:
        char pad_1c[0x4];
        via::timeline::Timeline* _Timeline; // 0x20
    }; // Size: 0x28

    class TimelineFsm2Work : public chainsaw::AppEventFrameSynchronizer::SyncElementWork {
    public:
        char pad_1c[0x4];
        via::timeline::TimelineFsm2* _TimelineFsm2; // 0x20
        float _SubEventFrame; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class SoundContainerWork : public chainsaw::AppEventFrameSynchronizer::SyncElementWork {
    public:
        char pad_1c[0x4];
        soundlib::SoundContainer* _SoundContainer; // 0x20
        chainsaw::SoundPlayPositionGetter* _SoundPlayPostionGetter; // 0x28
        float _DifferenceResumeFrame; // 0x30
        uint32_t _PauseTriggerId; // 0x34
        uint32_t _ResumeTriggerId; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class TextControllerWork : public chainsaw::AppEventFrameSynchronizer::SyncElementWork {
    public:
        char pad_1c[0x4];
        chainsaw::AppEventTextControllerBase* _TextController; // 0x20
        float _DifferenceResumeFrame; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class __c {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::AppEventFrameSynchronizer::SyncElementWork_* _ElementList; // 0x10
    bool _Pause; // 0x18
    char pad_19[0x3];
    float _ResumeFrameCount; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
