#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::posteffect::param::SSRControl : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool _Enabled; // 0x20
    bool _ForceEnableOnLowSetting; // 0x21
    char pad_22[0x2];
    int32_t _Type; // 0x24
    float _RoughnessLimit; // 0x28
    float _DetailRoughnessRatio; // 0x2c
    int32_t _ResolvePoint; // 0x30
    bool _JitteringEnable; // 0x34
    char pad_35[0x3];
    float _TemporalBlendRate; // 0x38
    float _ColorClampRate; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
