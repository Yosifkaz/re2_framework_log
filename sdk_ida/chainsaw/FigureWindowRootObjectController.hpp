#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::FigureWindowLightRootController;
#pragma pack(push, 1)
class chainsaw::FigureWindowRootObjectController : public chainsaw::AppBehaviorBase {
public:
    class PositionSetting : public chainsaw::AppObjectBase {
    public:
        int32_t _PositionType; // 0x10
        char pad_14[0xc];
        via::vec3 _Position; // 0x20
    }; // Size: 0x3c

    class PositionSetting__ {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x50
    float _Distance; // 0x54
    chainsaw::FigureWindowRootObjectController::PositionSetting__* _PositionSettings; // 0x58
    chainsaw::FigureWindowLightRootController* _LightRootController; // 0x60
}; // Size: 0x68
#pragma pack(pop)
