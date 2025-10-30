#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppBehaviorBase.hpp"
class via::render::Light;
class via::render::LightProbes;
class via::render::LightShaft;
class System::Collections::Generic::List_1_chainsaw::LightInterlocker::Work_;
#pragma pack(push, 1)
class chainsaw::LightInterlocker : public chainsaw::AppBehaviorBase {
public:
    class Work : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Work__ {
    }; // Size: 0x0

    class WorkLight : public chainsaw::LightInterlocker::Work {
    public:
        via::render::Light* Light; // 0x10
        char pad_18[0x8];
        via::vec3 Color; // 0x20
    }; // Size: 0x3c

    class WorkLightProbes : public chainsaw::LightInterlocker::Work {
    public:
        via::render::LightProbes* Probe; // 0x10
        float Intensity; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class WorkLightShaft : public chainsaw::LightInterlocker::Work {
    public:
        via::render::LightShaft* Shaft; // 0x10
        float Transparency; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    bool DoSearchLightInChildren; // 0x50
    char pad_51[0x7];
    System::Collections::Generic::List_1_chainsaw::LightInterlocker::Work_* _Works; // 0x58
}; // Size: 0x60
#pragma pack(pop)
