#pragma once
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class chainsaw::PortrayalSettings;
class chainsaw::GmBlastFurnaceCoverOpenLever;
class chainsaw::MotionJackSupplier;
class chainsaw::SoundContainerApp;
class chainsaw::ContextID;
class chainsaw::GmCustomNpcCheck;
class AutoWalkRequestData;
class chainsaw::AutoWalkCharacter;
class via::motion::MotionFsm2;
class chainsaw::InteractTriggerKey;
class chainsaw::GmBlastFurnaceCover;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::GmBlastFurnaceCoverOpenLever : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass59_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmBlastFurnaceCoverOpenLever* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class CallBackIndex__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallBackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::vec3 _IconPosOffset; // 0x90
    char pad_ac[0x4];
    via::vec3 _NpcInteractPosOffset; // 0xb0
    char pad_cc[0x4];
    via::motion::MotionFsm2* _MotFsm; // 0xd0
    chainsaw::PortrayalSettings* _Portrayal; // 0xd8
    chainsaw::GmCustomNpcCheck* _NpcCheck; // 0xe0
    chainsaw::ContextID* _User; // 0xe8
    chainsaw::AutoWalkCharacter* _UserAutoWalk; // 0xf0
    chainsaw::InteractTriggerKey* _ExecuteKey; // 0xf8
    chainsaw::InteractTriggerKey* _ReleaseKey; // 0x100
    int32_t _Routine; // 0x108
    bool _IsNear; // 0x10c
    bool _CanNpcOrder; // 0x10d
    bool _IsOrder; // 0x10e
    char pad_10f[0x1];
    chainsaw::GmBlastFurnaceCover* _GmBlastfurnaceCover; // 0x110
    via::render::Mesh* _Mesh; // 0x118
    chainsaw::SoundContainerApp* _Snd; // 0x120
    char pad_128[0x8];
}; // Size: 0x130
#pragma pack(pop)
