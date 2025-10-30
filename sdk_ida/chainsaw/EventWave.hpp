#pragma once
#include "..\via\vec2.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmWave;
#pragma pack(push, 1)
class chainsaw::EventWave : public chainsaw::AppBehaviorBase {
public:
    via::GameObjectRef _GmWaveRef; // 0x50
    via::vec2 _EndPoint; // 0x80
}; // Size: 0x98
#pragma pack(pop)
