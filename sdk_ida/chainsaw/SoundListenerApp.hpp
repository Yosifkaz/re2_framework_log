#pragma once
#include "..\via\vec3.hpp"
#include "..\soundlib\SoundListener.hpp"
class chainsaw::SoundSpatialAudioManagerApp;
#pragma pack(push, 1)
class chainsaw::SoundListenerApp : public soundlib::SoundListener {
public:
    bool _EnableInterpolation_k__BackingField; // 0xe0
    char pad_e1[0x7];
    chainsaw::SoundSpatialAudioManagerApp* _SpMgr; // 0xe8
    float _SkipListenerUpdateFrame; // 0xf0
    float _MaxMovableDist; // 0xf4
    float _DiffDistance; // 0xf8
    char pad_fc[0x4];
    via::vec3 _TargetLisPos; // 0x100
    char pad_11c[0x4];
    float _MaxInterpolationSec; // 0x120
    float _ElapsedInterpolationSec; // 0x124
    float _ElapsedInterpolationRatio; // 0x128
    char pad_12c[0x4];
    via::vec3 _BoatHoldOffset; // 0x130
    char pad_14c[0x4];
    via::vec3 _SetPositionTarget; // 0x150
}; // Size: 0x16c
#pragma pack(pop)
