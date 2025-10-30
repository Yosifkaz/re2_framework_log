#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::posteffect::param::ColorDeficiencySimulation : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool _Enabled; // 0x20
    char pad_21[0x3];
    int32_t _DeficiencyType; // 0x24
}; // Size: 0x28
#pragma pack(pop)
