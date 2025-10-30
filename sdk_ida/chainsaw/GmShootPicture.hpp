#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class chainsaw::HitController;
class chainsaw::SoundContainerApp;
class via::dynamics::RigidBodySet;
#pragma pack(push, 1)
class chainsaw::GmShootPicture : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t __Rno_k__BackingField; // 0x84
    chainsaw::HitController* _HitCtrl; // 0x88
    chainsaw::SoundContainerApp* _Snd; // 0x90
    via::dynamics::RigidBodySet* _RigidBody; // 0x98
    via::GameObject* _Picture; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
