#pragma once
#include ".\SoundContainerExtensionBase.hpp"
class System::Collections::Generic::List_1_soundlib::SoundGpuClothTriggerParam_;
class via::dynamics::GpuCloth;
#pragma pack(push, 1)
class soundlib::SoundGpuClothTriggerListBehavior : public soundlib::SoundContainerExtensionBase {
public:
    System::Collections::Generic::List_1_soundlib::SoundGpuClothTriggerParam_* _GpuClothTriggerParamList_k__BackingField; // 0x28
    float _Movement_k__BackingField; // 0x30
    float _Speed_k__BackingField; // 0x34
    float _Acceleration_k__BackingField; // 0x38
    char pad_3c[0x4];
    via::dynamics::GpuCloth* _GpuCloth; // 0x40
    bool _UseSpeed; // 0x48
    bool _UseAcceleration; // 0x49
    char pad_4a[0x6];
}; // Size: 0x50
#pragma pack(pop)
