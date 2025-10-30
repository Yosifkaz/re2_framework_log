#pragma once
#include "..\via\vec3.hpp"
#include ".\SoundBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class via::Camera;
#pragma pack(push, 1)
class soundlib::SoundListener : public soundlib::SoundBehaviorBase {
public:
    class ListenerIndex__ {
    }; // Size: 0x0

    class ListenerIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _MinSpeakerAngleLR; // 0x50
    float _MaxSpeakerAngleLR; // 0x54
    via::GameObject* _OffsetGameObj_k__BackingField; // 0x58
    int32_t _ListenerIdx; // 0x60
    bool _SyncFOV; // 0x64
    bool _SyncNearClipPlane; // 0x65
    bool _EnableAxisY; // 0x66
    bool _InvertAxisZ; // 0x67
    char pad_68[0x8];
    via::vec3 _Offset; // 0x70
    char pad_8c[0x4];
    via::vec3 _LastAxisX; // 0x90
    char pad_ac[0x4];
    via::vec3 _LastAxisZ; // 0xb0
    char pad_cc[0x4];
    float _Fov; // 0xd0
    bool _Activated; // 0xd4
    bool _Update; // 0xd5
    char pad_d6[0xa];
}; // Size: 0xe0
#pragma pack(pop)
