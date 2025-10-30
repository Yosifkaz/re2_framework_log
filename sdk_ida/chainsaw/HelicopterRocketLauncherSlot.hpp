#pragma once
#include ".\Gun.hpp"
#include "..\via\vec3.hpp"
class chainsaw::HelicopterRocketLauncherShellGenerator;
class chainsaw::HelicopterRocketLauncher;
class System::Action;
class GenerateInfoBase;
class System::Action_1_chainsaw::HelicopterRocketLauncherShell_;
#pragma pack(push, 1)
class chainsaw::HelicopterRocketLauncherSlot : public chainsaw::Gun {
public:
    class __c {
    }; // Size: 0x0

    chainsaw::HelicopterRocketLauncher* _ParentLauncher_k__BackingField; // 0x1e0
    int32_t _SuspensionSide_k__BackingField; // 0x1e8
    int32_t _SlotIndex; // 0x1ec
    float _LauncherLength; // 0x1f0
    bool _DummyShellVisibled; // 0x1f4
    char pad_1f5[0x3];
    chainsaw::HelicopterRocketLauncherShellGenerator* _ShellGenerator; // 0x1f8
    float _ResurrectionTimer; // 0x200
    char pad_204[0xc];
    via::vec3 _TargetPos; // 0x210
    char pad_22c[0x4];
    System::Action_1_chainsaw::HelicopterRocketLauncherShell_* _OnImpact; // 0x230
    float _DelayFireTimer; // 0x238
    char pad_23c[0x4];
    chainsaw::ShellGeneratorBase::GenerateInfoBase* _GenerateInfo; // 0x240
    char pad_248[0x8];
}; // Size: 0x250
#pragma pack(pop)
