#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\System\Enum.hpp"
#include ".\GmBase.hpp"
class chainsaw::PortrayalSettings;
class via::GameObject;
class via::Joint;
class via::motion::MotionFsm2;
class chainsaw::GlLaserTrapHolder;
class chainsaw::GmOptionLaserTrap;
class via::physics::CapsuleShape;
class via::physics::Colliders;
class chainsaw::SoundContainerApp;
class chainsaw::GmSoundParamHolder_1_System::Int32_;
#pragma pack(push, 1)
class chainsaw::GmLaserTrap : public chainsaw::GmBase {
public:
    class LaserType__ {
    }; // Size: 0x0

    class LaserType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GlLaserTrapHolder* _Holder_k__BackingField; // 0x80
    via::GameObject* _GoLaser; // 0x88
    chainsaw::PortrayalSettings* _Portrayal; // 0x90
    chainsaw::GmOptionLaserTrap* _Option; // 0x98
    via::motion::MotionFsm2* _MotFsm; // 0xa0
    via::Joint* _Joint01; // 0xa8
    via::Joint* _Joint02; // 0xb0
    via::physics::CapsuleShape* _Capsule; // 0xb8
    via::physics::Colliders* _KillColliders; // 0xc0
    chainsaw::SoundContainerApp* _SoundContainer; // 0xc8
    via::GameObject* _DamageDirBoundaryTarget; // 0xd0
    chainsaw::GmSoundParamHolder_1_System::Int32_* _DamageSoundParamHolder; // 0xd8
    via::GameObjectRef _DamageDirBoundaryTargetRef; // 0xe0
}; // Size: 0x110
#pragma pack(pop)
