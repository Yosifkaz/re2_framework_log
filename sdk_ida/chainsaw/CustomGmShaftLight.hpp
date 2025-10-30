#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::ContextID;
class System::String;
class chainsaw::PortrayalSettings;
class chainsaw::CheckFlagSettings;
class chainsaw::LightIntensityRateController;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::CustomGmShaftLight : public chainsaw::AppBehaviorBase {
public:
    class SwitchType__ {
    }; // Size: 0x0

    class SwitchType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObjectRef _LightObj; // 0x50
    float _LightOffDelaySeconds; // 0x80
    char pad_84[0x4];
    chainsaw::PortrayalSettings* _Portrayal; // 0x88
    chainsaw::CheckFlagSettings* _CheckFlag; // 0x90
    bool _EnableOld; // 0x98
    char pad_99[0x7];
    chainsaw::LightIntensityRateController* _LightIntensityRateController; // 0xa0
    via::render::Mesh* _Mesh; // 0xa8
    float _LightOffDelayTimer; // 0xb0
    char pad_b4[0x4];
}; // Size: 0xb8
#pragma pack(pop)
