#pragma once
#include ".\Gun.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
class chainsaw::AntiAircraftGunShellGenerator;
class GenerateInfoBase;
class via::motion::MotionFsm2;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::AntiAircraftGunBarrel : public chainsaw::Gun {
public:
    class __c {
    }; // Size: 0x0

    class FireState__ {
    }; // Size: 0x0

    class FireState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::AntiAircraftGunShellGenerator* _ShellGenerator; // 0x1e0
    chainsaw::ShellGeneratorBase::GenerateInfoBase* _GenerateInfo; // 0x1e8
    via::motion::MotionFsm2* _MotFsm; // 0x1f0
    via::Joint* _JointFirePos; // 0x1f8
    int32_t _State; // 0x200
    char pad_204[0xc];
    via::vec3 _TargetPos; // 0x210
}; // Size: 0x22c
#pragma pack(pop)
