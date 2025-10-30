#pragma once
#include ".\SoundContainerExtensionDataBase.hpp"
class soundlib::SoundBodyMaterialParam__;
class via::physics::CollisionFilterResourceHolder;
class soundlib::SoundPhysicsSettings__;
#pragma pack(push, 1)
class soundlib::SoundPhysicsListData : public soundlib::SoundContainerExtensionDataBase {
public:
    soundlib::SoundPhysicsSettings__* _PhysicsSettingList; // 0x20
    soundlib::SoundBodyMaterialParam__* _BodyMaterialParamList; // 0x28
    via::physics::CollisionFilterResourceHolder* _RayFilter; // 0x30
    float _RayLength; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
