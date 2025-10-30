#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::DelLagoCoursePointData::PointData_;
#pragma pack(push, 1)
class chainsaw::DelLagoCoursePointData : public chainsaw::AppUserdataBase {
public:
    class PointData : public chainsaw::AppObjectBase {
    public:
        via::vec3 Pos; // 0x10
    }; // Size: 0x2c

    class PointData__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::DelLagoCoursePointData::PointData_* _PointData; // 0x20
}; // Size: 0x28
#pragma pack(pop)
