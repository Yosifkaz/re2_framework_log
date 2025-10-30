#pragma once
#include "..\via\Range.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmWave;
#pragma pack(push, 1)
class chainsaw::CustomLevel_EnvWaveGenerator : public chainsaw::AppBehaviorBase {
public:
    via::GameObjectRef _WaveObject; // 0x50
}; // Size: 0x80
#pragma pack(pop)
