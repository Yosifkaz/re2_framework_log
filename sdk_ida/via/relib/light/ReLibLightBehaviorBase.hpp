#pragma once
#include "..\..\Behavior.hpp"
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
class via::relib::light::LightActionDistanceAttenuation;
class via::relib::light::LightActionKillComponent;
class via::render::Light;
class via::relib::light::OrderdLightActionContainer;
class via::relib::light::LightActionDistanceShadow;
#pragma pack(push, 1)
class via::relib::light::ReLibLightBehaviorBase : public via::Behavior {
public:
    class LightElement : public via::clr::ManagedObject {
    public:
        via::render::Light* LightBase; // 0x10
        float LightIntensity; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class LIGHT_ACTION_UPDATE__ {
    }; // Size: 0x0

    class LIGHT_ACTION_UPDATE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_48[0x8];
    via::relib::light::ReLibLightBehaviorBase::LightElement* _cacheLightElement; // 0x50
    via::relib::light::OrderdLightActionContainer* _LightActionUpdator; // 0x58
    float FadeOutRate; // 0x60
    char pad_64[0x4];
    via::relib::light::LightActionDistanceAttenuation* _DistanceAttenuation; // 0x68
    via::relib::light::LightActionKillComponent* _KillComponent; // 0x70
    via::relib::light::LightActionDistanceShadow* _LightActionDistanceShadow; // 0x78
    int32_t EnableLightFlg; // 0x80
    char pad_84[0x4];
}; // Size: 0x88
#pragma pack(pop)
