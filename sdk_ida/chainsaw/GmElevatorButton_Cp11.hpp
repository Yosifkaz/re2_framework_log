#pragma once
#include "..\System\Guid.hpp"
#include ".\GmElevatorAccessory.hpp"
class chainsaw::GmElevatorButton_Cp11;
class via::render::MaterialParam;
class chainsaw::ContextID;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::SequenceTrackUpdater;
class chainsaw::MotionJackSupplier;
class chainsaw::SoundContainerApp;
class chainsaw::CommonGimmickSensor;
class chainsaw::MotionJackSupplierAutoWalk;
#pragma pack(push, 1)
class chainsaw::GmElevatorButton_Cp11 : public chainsaw::GmElevatorAccessory {
public:
    class __c__DisplayClass32_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmElevatorButton_Cp11* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x30
        System::Guid seq_handle; // 0x38
    }; // Size: 0x58

    float _IntensityMin; // 0xb0
    float _IntensityMax; // 0xb4
    float _IntensityAnimSec; // 0xb8
    float _LightTarget; // 0xbc
    float _LightOld; // 0xc0
    float _LightTimer; // 0xc4
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xc8
    chainsaw::PortrayalSettings* _Port; // 0xd0
    chainsaw::SoundContainerApp* _Snd; // 0xd8
    via::render::MaterialParam* _MatParam; // 0xe0
    chainsaw::CommonGimmickSensor* _CkEnemySensor; // 0xe8
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0xf0
    bool _IsCheckNearEnemy; // 0xf8
    bool _ForceEmissiveOff_k__BackingField; // 0xf9
    char pad_fa[0x6];
}; // Size: 0x100
#pragma pack(pop)
