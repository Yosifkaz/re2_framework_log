#pragma once
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CommonCurve;
class System::Collections::Generic::List_1_via::Joint_;
class chainsaw::PortrayalSettings;
class chainsaw::AIMapEffectorApplier;
class via::navigation::AIMapEffector;
class via::physics::Colliders;
class chainsaw::SoundContainerApp;
class chainsaw::GmOptionSleep;
class via::motion::MotionFsm2;
#pragma pack(push, 1)
class chainsaw::GmQuarryScaffold : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _Rno0_k__BackingField; // 0x84
    float _FlagSetTime; // 0x88
    char pad_8c[0x4];
    chainsaw::CommonCurve* BarDoorCurveParam; // 0x90
    float BarDoorOpenTime; // 0x98
    char pad_9c[0x4];
    via::vec3 BarDoorRotation; // 0xa0
    char pad_bc[0x4];
    via::navigation::AIMapEffector* _NaviCut; // 0xc0
    via::physics::Colliders* _Colliders; // 0xc8
    chainsaw::GmOptionSleep* _OptSleep; // 0xd0
    chainsaw::SoundContainerApp* _Snd; // 0xd8
    chainsaw::PortrayalSettings* _PortrayalSettings; // 0xe0
    System::Collections::Generic::List_1_via::Joint_* _BarDoorJoints; // 0xe8
    float _BarDoorCounter; // 0xf0
    char pad_f4[0xc];
    via::vec3 _BarDoorInitRotation; // 0x100
    char pad_11c[0x4];
}; // Size: 0x120
#pragma pack(pop)
