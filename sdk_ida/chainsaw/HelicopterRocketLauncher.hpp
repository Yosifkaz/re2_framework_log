#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_chainsaw::HelicopterRocketLauncherSlot_;
class chainsaw::GmNPCHelicopter;
class share::MutexObject;
class chainsaw::HelicopterPostureController;
class System::Single__;
#pragma pack(push, 1)
class chainsaw::HelicopterRocketLauncher : public chainsaw::AppBehaviorBase {
public:
    class SideType__ {
    }; // Size: 0x0

    class SideType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmNPCHelicopter* _Gimmick_k__BackingField; // 0x50
    int32_t _InitialNumberOfRockets; // 0x58
    bool _ResurrectShell; // 0x5c
    char pad_5d[0x3];
    float _ResurrectionTime; // 0x60
    float _AimFitCosValue; // 0x64
    char pad_68[0x8];
    via::vec3 _ReticleOffset; // 0x70
    char pad_8c[0x4];
    share::MutexObject* _LockObj; // 0x90
    System::Collections::Generic::List_1_chainsaw::HelicopterRocketLauncherSlot_* _Slots; // 0x98
    chainsaw::HelicopterPostureController* _PostureController; // 0xa0
    System::Single__* _PodFireTimer; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
