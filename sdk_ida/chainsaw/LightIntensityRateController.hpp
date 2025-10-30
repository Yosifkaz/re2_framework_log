#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\System\ValueType.hpp"
class via::render::Light;
class System::Collections::Generic::List_1_via::GameObjectRef_;
class System::Collections::Generic::List_1_chainsaw::LightIntensityRateController::Work_;
#pragma pack(push, 1)
class chainsaw::LightIntensityRateController : public chainsaw::AppBehaviorBase {
public:
    class Work : public System::ValueType {
    public:
        via::render::Light* Light; // 0x10
        float Intensity; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class Work__ {
    }; // Size: 0x0

    bool _LitAnimationIsBusy_k__BackingField; // 0x50
    char pad_51[0x7];
    System::Collections::Generic::List_1_via::GameObjectRef_* _LightObjects; // 0x58
    float _LitOnTime; // 0x60
    float _LitOffTime; // 0x64
    bool _Lit; // 0x68
    char pad_69[0x3];
    float _LitRate; // 0x6c
    System::Collections::Generic::List_1_chainsaw::LightIntensityRateController::Work_* _Works; // 0x70
}; // Size: 0x78
#pragma pack(pop)
