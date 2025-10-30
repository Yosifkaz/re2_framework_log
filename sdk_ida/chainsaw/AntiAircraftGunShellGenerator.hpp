#pragma once
#include ".\ShellGeneratorBase.hpp"
class via::effect::script::ObjectEffectManager;
class via::Joint;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::AntiAircraftGunShellGenerator : public chainsaw::ShellGeneratorBase {
public:
    char pad_50[0x50];
    via::effect::script::ObjectEffectManager* _ObjectEffectManager_k__BackingField; // 0xa0
    int32_t WeaponID; // 0xa8
    char pad_ac[0x4];
    via::GameObject* _UserMain; // 0xb0
    via::GameObject* _UserSub; // 0xb8
    via::Joint* _JointFirePos; // 0xc0
}; // Size: 0xc8
#pragma pack(pop)
