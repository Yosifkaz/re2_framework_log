#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
class via::GameObjectRef__;
class System::Boolean__;
#pragma pack(push, 1)
class chainsaw::TimelineSkyOverrideBehavior : public chainsaw::AppBehaviorBase {
public:
    bool _OverrideIBL; // 0x50
    char pad_51[0x7];
    via::GameObjectRef _IBLGameObject; // 0x58
    System::Boolean__* _SpotLightObjectState; // 0x88
}; // Size: 0x90
#pragma pack(pop)
