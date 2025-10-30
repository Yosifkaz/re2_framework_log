#pragma once
#include ".\AppEventPlayerBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::AppEventFrameSynchronizer;
class chainsaw::MovieTextController;
class via::movie::Movie;
class via::GameObject;
class chainsaw::SoundPlayPositionGetter;
class OptionParam;
class soundlib::SoundContainer;
#pragma pack(push, 1)
class chainsaw::MoviePlayer : public chainsaw::AppEventPlayerBase {
public:
    class Status__ {
    }; // Size: 0x0

    class Status : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _RequestedStatus_k__BackingField; // 0x48
    int32_t _CurrentStatus_k__BackingField; // 0x4c
    int32_t __SkipPhase_k__BackingField; // 0x50
    int32_t _DisplayType; // 0x54
    via::GameObject* _MovieObject; // 0x58
    via::movie::Movie* _RefMovie; // 0x60
    chainsaw::MovieResource::OptionParam* _OptionParam; // 0x68
    bool _Initialized; // 0x70
    bool _EnableGUI; // 0x71
    bool _WaitRequestGUI; // 0x72
    char pad_73[0x1];
    int32_t _SubRoutineNo; // 0x74
    chainsaw::AppEventFrameSynchronizer* _FrameSynchronizer; // 0x78
    chainsaw::MovieTextController* _TextController; // 0x80
    soundlib::SoundContainer* _WwiseContainer; // 0x88
    chainsaw::SoundPlayPositionGetter* _WwisePlayPositionGetter; // 0x90
    bool _IsCalledPlay; // 0x98
    bool _IsFollower; // 0x99
    char pad_9a[0x2];
    int32_t _IntervalFrame; // 0x9c
}; // Size: 0xa0
#pragma pack(pop)
