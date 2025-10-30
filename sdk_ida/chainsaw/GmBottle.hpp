#pragma once
#include "..\System\Enum.hpp"
#include ".\GmBase.hpp"
class via::physics::Colliders;
class chainsaw::PortrayalSettings;
class chainsaw::SoundContainerApp;
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::GmBottle : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _Rno_k__BackingField; // 0x84
    chainsaw::HitController* _HitCtrl; // 0x88
    via::physics::Colliders* _Cols; // 0x90
    chainsaw::PortrayalSettings* _Portrayal; // 0x98
    chainsaw::SoundContainerApp* _Snd; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
