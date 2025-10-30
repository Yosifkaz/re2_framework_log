#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::NpcFlashlight;
#pragma pack(push, 1)
class chainsaw::NpcFlashlightHolder : public chainsaw::AppBehaviorBase {
public:
    via::GameObjectRef _FlashlightObj; // 0x50
}; // Size: 0x80
#pragma pack(pop)
