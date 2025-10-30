#pragma once
#include ".\EffectZoneBase.hpp"
class System::Collections::Generic::List_1_via::effect::script::EnvironmentEffectManager_;
class System::Collections::Generic::List_1_via::effect::script::EffectCullingZoneGroup_;
class System::Collections::Generic::List_1_via::GameObject_;
#pragma pack(push, 1)
class via::effect::script::EffectCullingZone : public via::effect::script::EffectZoneBase {
public:
    class __c {
    }; // Size: 0x0

    char pad_51[0x7];
    System::Collections::Generic::List_1_via::effect::script::EffectCullingZoneGroup_* Groups; // 0x58
    System::Collections::Generic::List_1_via::effect::script::EnvironmentEffectManager_* EnableEnvEffManagers; // 0x60
    System::Collections::Generic::List_1_via::GameObject_* EnableObjects; // 0x68
    System::Collections::Generic::List_1_via::effect::script::EnvironmentEffectManager_* DisableEnvEffManagers; // 0x70
    System::Collections::Generic::List_1_via::GameObject_* DisableObjects; // 0x78
    System::Collections::Generic::List_1_via::effect::script::EnvironmentEffectManager_* CreatedEnvEffManagers; // 0x80
    System::Collections::Generic::List_1_via::GameObject_* CreatedObjects; // 0x88
}; // Size: 0x90
#pragma pack(pop)
