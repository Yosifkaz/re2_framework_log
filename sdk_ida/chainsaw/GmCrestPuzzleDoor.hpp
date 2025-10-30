#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class via::dynamics::RigidBodyMeshSet__;
class chainsaw::ContextID;
class System::String;
class via::motion::MotionFsm2;
class chainsaw::AIMapEffectorApplier;
class via::GameObject;
class chainsaw::GimmickContext;
class chainsaw::GmCrestPuzzleDoor;
class chainsaw::PortrayalSettings;
class chainsaw::ClapperboardSettings;
class chainsaw::GlCrestButtonManager;
#pragma pack(push, 1)
class chainsaw::GmCrestPuzzleDoor : public chainsaw::GmOMUnitBase {
public:
    class CheckArgs : public via::clr::ManagedObject {
    public:
        chainsaw::ContextID* ID; // 0x10
        System::String* Key; // 0x18
        chainsaw::GimmickContext* GmContext; // 0x20
        bool LastSet; // 0x28
        char pad_29[0x7];
    }; // Size: 0x30

    class __c__DisplayClass55_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCrestPuzzleDoor* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass57_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCrestPuzzleDoor* __4__this; // 0x10
        via::GameObject* body; // 0x18
    }; // Size: 0x20

    class RoutineType__ {
    }; // Size: 0x0

    class AdditionalCallbackIndex__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AdditionalCallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _FrontCorrectPattern; // 0x90
    uint32_t _BackCorrectPattern; // 0x94
    via::GameObjectRef _DispInLookCam; // 0x98
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xc8
    chainsaw::GlCrestButtonManager* _Manager; // 0xd0
    via::dynamics::RigidBodyMeshSet__* _RMesh; // 0xd8
    chainsaw::ContextID* _User; // 0xe0
    uint32_t _CameraPlayID; // 0xe8
    uint32_t _LastCrestState; // 0xec
    int32_t _TargetNum; // 0xf0
    char pad_f4[0x4];
}; // Size: 0xf8
#pragma pack(pop)
