#pragma once
#include ".\ConfigurationUnit.hpp"
class System::String;
class chainsaw::TargetSensorUserData;
#pragma pack(push, 1)
class chainsaw::TargetSensorConfiguration : public chainsaw::ConfigurationUnit {
public:
    char pad_11[0x7];
    System::String* _TargetTags; // 0x18
    chainsaw::TargetSensorUserData* _TargetSensorUserData; // 0x20
}; // Size: 0x28
#pragma pack(pop)
