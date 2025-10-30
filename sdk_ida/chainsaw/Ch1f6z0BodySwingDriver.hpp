#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\CharacterBodyDriver.hpp"
class chainsaw::Timer;
class chainsaw::Ch1f6z0HeadUpdater;
class chainsaw::Ch1f6z0BodyUpdater;
class chainsaw::AsyncCastRay;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BodySwingDriver : public chainsaw::CharacterBodyDriver {
public:
    chainsaw::Ch1f6z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x38
    chainsaw::Ch1f6z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x40
    float _MoveBaseSpeed_k__BackingField; // 0x48
    char pad_4c[0x4];
    chainsaw::Timer* _Timer_k__BackingField; // 0x50
    float _TriggerSoundTimeLimit_k__BackingField; // 0x58
    float _TriggerSoundDistanceYLimit_k__BackingField; // 0x5c
    via::vec3 _StartPosition_k__BackingField; // 0x60
    char pad_7c[0x4];
    float _StarttoEndDistanceY_k__BackingField; // 0x80
    char pad_84[0x4];
    chainsaw::AsyncCastRay* _AsyncCastRay_End_k__BackingField; // 0x88
    System::Nullable_1_via::vec3_ _EndCeilingPosition_k__BackingField; // 0x90
    float _CurrentLocalAngleY_k__BackingField; // 0xcc
    int32_t _SwingCount_k__BackingField; // 0xd0
    bool _IgnoreSwingCount_k__BackingField; // 0xd4
    char pad_d5[0xb];
}; // Size: 0xe0
#pragma pack(pop)
