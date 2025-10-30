#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class via::render::Mesh;
class chainsaw::GmAutoDoorBase;
class chainsaw::PortrayalSettings;
class chainsaw::LightIntensityRateController;
#pragma pack(push, 1)
class chainsaw::CustomGmAutoDoorWarningLight : public chainsaw::AppBehaviorBase {
public:
    via::GameObjectRef _LightObj; // 0x50
    bool _EnableOld; // 0x80
    char pad_81[0x7];
    chainsaw::GmAutoDoorBase* _AutoDoorBase; // 0x88
    float _LightTimer; // 0x90
    char pad_94[0xc];
    via::vec3 _PrevDoorPos; // 0xa0
    char pad_bc[0x4];
}; // Size: 0xc0
#pragma pack(pop)
