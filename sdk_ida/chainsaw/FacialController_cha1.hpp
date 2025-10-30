#pragma once
#include ".\FacialController_Base.hpp"
#include "..\System\Enum.hpp"
class chainsaw::EventMotionHolder;
class chainsaw::FacialController_cha1_Settings;
class via::motion::TreeLayer;
#pragma pack(push, 1)
class chainsaw::FacialController_cha1 : public chainsaw::FacialController_Base {
public:
    class SituationType__ {
    }; // Size: 0x0

    class SituationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::FacialController_cha1_Settings* _PersonalSettings; // 0x198
    chainsaw::EventMotionHolder* _EventMotionHolder; // 0x1a0
    via::motion::TreeLayer* _EventMotionLayer; // 0x1a8
    bool _IsEventMotionSet; // 0x1b0
    char pad_1b1[0x7];
}; // Size: 0x1b8
#pragma pack(pop)
