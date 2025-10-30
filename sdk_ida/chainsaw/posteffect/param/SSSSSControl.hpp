#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::posteffect::param::SSSSSControl : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool _Enabled; // 0x20
    bool _ForceEnableOnLowSetting; // 0x21
    char pad_22[0x2];
    int32_t _Algorithm; // 0x24
    bool _InternalDenoise; // 0x28
    char pad_29[0x3];
}; // Size: 0x2c
#pragma pack(pop)
