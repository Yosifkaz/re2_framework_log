#pragma once
#include "..\via\vec3.hpp"
#include ".\SoundObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class soundlib::SoundTriggerInfo : public soundlib::SoundObjectBase {
public:
    uint32_t _TriggerId; // 0x10
    uint32_t _EventId; // 0x14
    uint32_t _OffsetJointHash; // 0x18
    bool _OffsetJointRotation; // 0x1c
    char pad_1d[0x3];
    System::String* _OffsetGameObj; // 0x20
    int32_t _OffsetLisIdx; // 0x28
    char pad_2c[0x4];
    via::vec3 _OffsetValue; // 0x30
    char pad_4c[0x4];
    via::vec3 _OffsetRandomPanning; // 0x50
    uint32_t _CullingId2; // 0x6c
    uint32_t _CullingId3; // 0x70
    uint8_t _Priority; // 0x74
    bool _PrioritizeFirst; // 0x75
    uint8_t _Limit; // 0x76
    char pad_77[0x1];
    uint16_t _BookingTime; // 0x78
    uint16_t _FlangingTime; // 0x7a
    uint16_t _ReleaseTime; // 0x7c
    bool _Mute; // 0x7e
    char pad_7f[0x1];
    float _SkipRate; // 0x80
    float _TriggerRange; // 0x84
    float _VirtualRange; // 0x88
    bool _CalcObsOcl; // 0x8c
    bool _UpdateObsOcl; // 0x8d
    bool _UnlimitObsOclDist; // 0x8e
    uint8_t _ListenerBitMask; // 0x8f
    bool _SetRoom; // 0x90
    char pad_91[0x3];
    uint32_t _Spatialization; // 0x94
    char pad_98[0x8];
}; // Size: 0xa0
#pragma pack(pop)
