#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\ConfigurationUnit.hpp"
class System::String;
class System::Collections::Generic::List_1_chainsaw::AnimWeaponPushBackOffsetConfiguration::OffsetConfig_;
#pragma pack(push, 1)
class chainsaw::AnimWeaponPushBackOffsetConfiguration : public chainsaw::ConfigurationUnit {
public:
    class OffsetConfig : public via::clr::ManagedObject {
    public:
        System::String* JointName; // 0x10
        char pad_18[0x8];
        via::vec3 Offset; // 0x20
    }; // Size: 0x3c

    class OffsetConfig__ {
    }; // Size: 0x0

    char pad_11[0x7];
    System::Collections::Generic::List_1_chainsaw::AnimWeaponPushBackOffsetConfiguration::OffsetConfig_* Offsets; // 0x18
}; // Size: 0x20
#pragma pack(pop)
