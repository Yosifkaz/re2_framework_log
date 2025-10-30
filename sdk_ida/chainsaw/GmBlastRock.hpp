#pragma once
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::navigation::AIMapEffector;
class chainsaw::HitController;
class chainsaw::SoundContainerApp;
class System::String;
class chainsaw::AIMapEffectorApplier;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::EffectsPlaySettings;
class via::dynamics::RigidBodySet;
#pragma pack(push, 1)
class chainsaw::GmBlastRock : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _BreakLevel; // 0x80
    char pad_84[0x4];
    chainsaw::HitController* _HitCtrl; // 0x88
    via::GameObject* _ObjBefore; // 0x90
    via::GameObject* _ObjAfter; // 0x98
    chainsaw::SoundContainerApp* _Snd; // 0xa0
    chainsaw::PortrayalSettings* _Portrayal; // 0xa8
    System::String* _SoundHandleBlast; // 0xb0
    uint32_t _SoundHandleBlastHash; // 0xb8
    char pad_bc[0x4];
    via::navigation::AIMapEffector* _MapEffector_k__BackingField; // 0xc0
    chainsaw::AIMapEffectorApplier* _AIMapEffectorApplier; // 0xc8
    chainsaw::EffectsPlaySettings* _Effects; // 0xd0
    int32_t _Routine; // 0xd8
    int32_t _Rno; // 0xdc
    via::dynamics::RigidBodySet* _Rigid; // 0xe0
    System::String* _RigidObjName; // 0xe8
    bool _UseDamageVec; // 0xf0
    char pad_f1[0xf];
    via::vec3 _DamagePos; // 0x100
    char pad_11c[0x4];
    float _RigidAddForceRate; // 0x120
    char pad_124[0xc];
}; // Size: 0x130
#pragma pack(pop)
