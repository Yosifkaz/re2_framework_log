#pragma once
#include ".\AppObjectBase.hpp"
class via::GameObject;
class chainsaw::PlayerBaseContext;
class chainsaw::StayAreaController;
#pragma pack(push, 1)
class chainsaw::NpcFollowTarget : public chainsaw::AppObjectBase {
public:
    via::GameObject* _GameObject_k__BackingField; // 0x10
    chainsaw::PlayerBaseContext* _PlayerContext_k__BackingField; // 0x18
    chainsaw::StayAreaController* _StayAreaController_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
