#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
class app::tram::TramWeightBase;
class app::tram::Label;
#pragma pack(push, 1)
class app::tram::TramWeight : public via::clr::ManagedObject {
public:
    int32_t WeightTypeID; // 0x10
    char pad_14[0x4];
    app::tram::Label* Label; // 0x18
    app::tram::TramWeightBase* WeightValue; // 0x20
}; // Size: 0x28
#pragma pack(pop)
