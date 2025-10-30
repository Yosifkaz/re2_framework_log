#pragma once
#include ".\PlayerLightController.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::IESLightParam;
#pragma pack(push, 1)
class chainsaw::OilLampController : public chainsaw::PlayerLightController {
public:
    class OilLampBlendParam : public via::clr::ManagedObject {
    public:
        float _BlendTime; // 0x10
        char pad_14[0x4];
        chainsaw::IESLightParam* _Param; // 0x18
    }; // Size: 0x20

    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::OilLampController::OilLampBlendParam* _IdleParam; // 0x80
    chainsaw::OilLampController::OilLampBlendParam* _AimParam; // 0x88
    int32_t _CurrentState; // 0x90
    char pad_94[0x4];
}; // Size: 0x98
#pragma pack(pop)
