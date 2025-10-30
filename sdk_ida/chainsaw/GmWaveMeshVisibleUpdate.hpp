#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\GmBase.hpp"
class chainsaw::GmWave;
#pragma pack(push, 1)
class chainsaw::GmWaveMeshVisibleUpdate : public chainsaw::GmBase {
public:
    via::GameObjectRef _waterObject; // 0x80
}; // Size: 0xb0
#pragma pack(pop)
