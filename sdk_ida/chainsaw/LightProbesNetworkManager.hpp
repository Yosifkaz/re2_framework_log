#pragma once
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_chainsaw::LightProbeMainNetworkController_;
class System::Collections::Generic::List_1_chainsaw::LightProbeNetworkClient_;
class chainsaw::LightProbeMainNetworkController;
#pragma pack(push, 1)
class chainsaw::LightProbesNetworkManager : public AppSingletonBase {
public:
    System::Collections::Generic::List_1_chainsaw::LightProbeNetworkClient_* ProbeClientList; // 0x10
    System::Collections::Generic::List_1_chainsaw::LightProbeMainNetworkController_* MainControllerList; // 0x18
    int32_t CurrentActiveMap; // 0x20
    bool NeedToUpdateNetwork; // 0x24
    bool NeedToUpdateProbe; // 0x25
    char pad_26[0x2];
    chainsaw::LightProbeMainNetworkController* ActiveProbeNetwork; // 0x28
    int32_t RegistedProbeCount; // 0x30
    int32_t PeakProbeCount; // 0x34
    int32_t RegistedNetworkCount; // 0x38
    int32_t PeakNetworkCount; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
