#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\Float3.hpp"
#include ".\GmDoorLockBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmPuzzleCrystalBall;
class chainsaw::InteractTriggerKey;
class chainsaw::SoundContainerApp;
class chainsaw::InteractActionArgs;
class chainsaw::ContextID;
class chainsaw::ClapperboardSettings;
class chainsaw::PortrayalSettings;
class chainsaw::GmOptionSleep;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GmPuzzleCrystalBall : public chainsaw::GmDoorLockBase {
public:
    class InitParam : public chainsaw::AppObjectBase {
    public:
        class RotateType__ {
        }; // Size: 0x0

        class RotateType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t Rotate; // 0x10
        int32_t Times; // 0x14
    }; // Size: 0x18

    class InitParam__ {
    }; // Size: 0x0

    class __c__DisplayClass45_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmPuzzleCrystalBall* __4__this; // 0x10
        chainsaw::InteractTriggerKey* tr_key; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass45_1 {
    public:
        char pad_0[0x10];
        chainsaw::InteractActionArgs* args; // 0x10
        chainsaw::GmPuzzleCrystalBall::__c__DisplayClass45_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass47_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmPuzzleCrystalBall* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
    }; // Size: 0x20

    float SpeedAccel; // 0xf0
    float SpeedBrake; // 0xf4
    float SpeedMax; // 0xf8
    float CorrectRate; // 0xfc
    float InputThreshold; // 0x100
    char pad_104[0x4];
    chainsaw::GmPuzzleCrystalBall::InitParam__* InitRot; // 0x108
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x110
    chainsaw::PortrayalSettings* _Portrayal; // 0x118
    chainsaw::SoundContainerApp* _Snd; // 0x120
    chainsaw::GmOptionSleep* _Sleep; // 0x128
    via::GameObject* _Ball; // 0x130
    char pad_138[0x8];
    via::Quaternion _RotCur; // 0x140
    char pad_160[0x10];
    via::vec3 _Speed; // 0x170
    float _CTime; // 0x18c
    float _CCnt; // 0x190
    bool _StopSE; // 0x194
    char pad_195[0xb];
}; // Size: 0x1a0
#pragma pack(pop)
