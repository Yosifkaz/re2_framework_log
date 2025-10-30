#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmWave;
#pragma pack(push, 1)
class chainsaw::EventWaveSetShakePoint : public chainsaw::AppBehaviorBase {
public:
    via::GameObjectRef _WaveObjectRef; // 0x50
    int32_t _Area; // 0x80
    char pad_84[0x4];
    chainsaw::GmWave* _GmWave; // 0x88
}; // Size: 0x90
#pragma pack(pop)
