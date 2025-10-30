#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::render::SpotLight;
class chainsaw::SpotLightController;
#pragma pack(push, 1)
class chainsaw::SpotLightParamBlender : public chainsaw::AppBehaviorBase {
public:
    class SpotLightBlendParam : public via::clr::ManagedObject {
    public:
        via::vec3 Color; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    chainsaw::SpotLightParamBlender::SpotLightBlendParam* _ParamBefore; // 0x50
    chainsaw::SpotLightParamBlender::SpotLightBlendParam* _ParamAfter; // 0x58
    System::Guid _Flag; // 0x60
}; // Size: 0x80
#pragma pack(pop)
