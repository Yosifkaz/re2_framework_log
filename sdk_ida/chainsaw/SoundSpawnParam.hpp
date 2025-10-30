#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::FlagCondition;
#pragma pack(push, 1)
class chainsaw::SoundSpawnParam : public chainsaw::AppBehaviorBase {
public:
    bool _Registered_k__BackingField; // 0x50
    char pad_51[0x7];
    via::GameObjectRef _TargetSpawnObj; // 0x58
}; // Size: 0x88
#pragma pack(pop)
