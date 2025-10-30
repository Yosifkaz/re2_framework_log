#pragma once
#include ".\ConfigurationUnit.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::SuspensionBridgeDetectorConfiguration : public chainsaw::ConfigurationUnit {
public:
    char pad_11[0x7];
    chainsaw::NameHash* _LeftFootName; // 0x18
    chainsaw::NameHash* _RightFootName; // 0x20
    float _Weight; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
