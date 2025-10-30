#pragma once
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::navigation::AIMapEffector;
class chainsaw::HitController;
class chainsaw::RigidBodyPlaySettings;
class chainsaw::AIMapEffectorApplier;
class via::GameObject;
class chainsaw::PortrayalSettings;
class chainsaw::SoundContainerApp;
class via::dynamics::RigidBodySet;
class System::String;
#pragma pack(push, 1)
class chainsaw::GmAbyssBlastWall : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _Rno; // 0x84
    chainsaw::HitController* _HitCtrl; // 0x88
    via::GameObject* _ObjBefore; // 0x90
    via::GameObject* _ObjAfter; // 0x98
    chainsaw::SoundContainerApp* _Snd; // 0xa0
    chainsaw::PortrayalSettings* _Portrayal; // 0xa8
    via::navigation::AIMapEffector* __MapEffector_k__BackingField; // 0xb0
    chainsaw::AIMapEffectorApplier* _AIMapEffectorApplier; // 0xb8
    chainsaw::RigidBodyPlaySettings* _RigidBodyPlaySettings; // 0xc0
    via::dynamics::RigidBodySet* _Rigid; // 0xc8
    System::String* _RigidObjName; // 0xd0
    bool _UseDamageVec; // 0xd8
    char pad_d9[0x7];
    via::vec3 _DamagePos; // 0xe0
    char pad_fc[0x4];
    float _RigidAddForceRate; // 0x100
    char pad_104[0xc];
}; // Size: 0x110
#pragma pack(pop)
