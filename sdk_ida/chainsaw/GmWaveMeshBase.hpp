#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec2.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmWave;
#pragma pack(push, 1)
class chainsaw::GmWaveMeshBase : public chainsaw::AppBehaviorBase {
public:
    via::GameObjectRef _GameObj; // 0x50
    via::vec2 _Scale; // 0x80
    chainsaw::GmWave* _GmWave; // 0x98
    float _GmWaveBaseY; // 0xa0
    char pad_a4[0xc];
}; // Size: 0xb0
#pragma pack(pop)
