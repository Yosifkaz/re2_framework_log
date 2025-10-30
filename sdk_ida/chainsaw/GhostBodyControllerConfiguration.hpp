#pragma once
#include ".\ConfigurationUnit.hpp"
#pragma pack(push, 1)
class chainsaw::GhostBodyControllerConfiguration : public chainsaw::ConfigurationUnit {
public:
    char pad_11[0x3];
    float _Speed; // 0x14
    float _SwitchTime; // 0x18
    bool _IsGroundCheck; // 0x1c
    char pad_1d[0x3];
    float _LiveGroundCheckLength; // 0x20
    float _GhostGroundCheckLength; // 0x24
    uint32_t _DisableModule; // 0x28
    uint32_t _SkipAttribute1; // 0x2c
}; // Size: 0x30
#pragma pack(pop)
