#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_DisableWeaponOffset : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1c0HeadUpdaterCommon* _HeadUpdater; // 0x28
    via::vec3 offsetPos; // 0x30
    char pad_4c[0x14];
}; // Size: 0x60
#pragma pack(pop)
