#pragma once
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_chainsaw::LensFlareController_;
class System::Collections::Generic::List_1_chainsaw::EnvironmentLightController_;
class System::Collections::Generic::List_1_chainsaw::IBLLightningController_;
class System::Collections::Generic::List_1_chainsaw::CloudmeshNewController_;
#pragma pack(push, 1)
class chainsaw::EnvironmentLightManager : public AppSingletonBase {
public:
    System::Collections::Generic::List_1_chainsaw::EnvironmentLightController_* EnvironmentLightList; // 0x10
    System::Collections::Generic::List_1_chainsaw::EnvironmentLightController_* TimelineControlledLightList; // 0x18
    float TimelineComebackFrameSpan; // 0x20
    float TimelineComebackFrameCount; // 0x24
    float TimelineComebackBlendRate; // 0x28
    bool _IsSkipBlend; // 0x2c
    char pad_2d[0x3];
    System::Collections::Generic::List_1_chainsaw::LensFlareController_* EnvironmentLensFlareList; // 0x30
    System::Collections::Generic::List_1_chainsaw::LensFlareController_* TimelineLensFlareList; // 0x38
    System::Collections::Generic::List_1_chainsaw::IBLLightningController_* TimelineIBLList; // 0x40
    System::Collections::Generic::List_1_chainsaw::CloudmeshNewController_* TimelineCloudmeshList; // 0x48
}; // Size: 0x50
#pragma pack(pop)
