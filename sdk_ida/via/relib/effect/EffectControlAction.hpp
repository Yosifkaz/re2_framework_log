#pragma once
#include "..\..\GameObjectRef.hpp"
#include "..\..\behaviortree\Action.hpp"
#include "..\..\..\System\Enum.hpp"
class via::effect::script::EnvironmentEffectManager__;
class via::GameObject;
class via::effect::script::ObjectEffectManager__;
#pragma pack(push, 1)
class via::relib::effect::EffectControlAction : public via::behaviortree::Action {
public:
    class TargetGameObjectModeEnum__ {
    }; // Size: 0x0

    class TargetModeEnum__ {
    }; // Size: 0x0

    class TargetGameObjectModeEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TargetModeEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_18[0x8];
    int32_t TargetGameObjectMode; // 0x20
    char pad_24[0x4];
    via::GameObjectRef TargetGameObjectRef; // 0x28
    via::effect::script::EnvironmentEffectManager__* EnvEffManagers; // 0x58
    via::effect::script::ObjectEffectManager__* ObjEffManagers; // 0x60
}; // Size: 0x68
#pragma pack(pop)
