#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\CullingTargetBase.hpp"
#pragma pack(push, 1)
class chainsaw::CullingTargetObject : public chainsaw::CullingTargetBase {
public:
    via::GameObjectRef _Target; // 0x28
}; // Size: 0x58
#pragma pack(pop)
