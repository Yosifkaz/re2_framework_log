#pragma once
#include ".\EnemyCpuLODControlDriver.hpp"
class chainsaw::PartsCollector;
class chainsaw::Ch1c0HeadUpdaterCommon;
class via::motion::IkLeg2;
class System::Collections::Generic::List_1_via::motion::JointConstraints_;
#pragma pack(push, 1)
class chainsaw::Ch1c0CpuLODControlDriverCommon : public chainsaw::EnemyCpuLODControlDriver {
public:
    chainsaw::PartsCollector* _PartsCollector; // 0x68
    System::Collections::Generic::List_1_via::motion::JointConstraints_* _JointConstraintsList; // 0x70
    via::motion::IkLeg2* _IkLeg2; // 0x78
    bool _DisableAllGPUCloth; // 0x80
    char pad_81[0x7];
    chainsaw::Ch1c0HeadUpdaterCommon* _HeadUpdater; // 0x88
}; // Size: 0x90
#pragma pack(pop)
