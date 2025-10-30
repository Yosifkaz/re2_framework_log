#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmWave;
class via::Transform;
#pragma pack(push, 1)
class chainsaw::EventWaveGenerator : public chainsaw::AppBehaviorBase {
public:
    via::GameObjectRef _WaveObjectRef; // 0x50
    bool _IsWave; // 0x80
    char pad_81[0x7];
}; // Size: 0x88
#pragma pack(pop)
