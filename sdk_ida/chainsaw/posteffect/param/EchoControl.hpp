#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::posteffect::param::EchoControl : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool _Enabled; // 0x20
    char pad_21[0x3];
    float _PrevRate; // 0x24
    uint32_t _Interval; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
