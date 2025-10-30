#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
class app::tram::Label;
#pragma pack(push, 1)
class app::tram::TramPose : public via::clr::ManagedObject {
public:
    app::tram::Label* Label; // 0x10
    app::tram::Label* JointLabel; // 0x18
    int32_t TypeID; // 0x20
    int32_t AxisID; // 0x24
}; // Size: 0x28
#pragma pack(pop)
