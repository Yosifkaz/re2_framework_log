#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::DelLagoCourse::DelLagoCourseInfo_;
class chainsaw::NameHash;
class chainsaw::DelLagoCoursePointData;
#pragma pack(push, 1)
class chainsaw::DelLagoCourse : public chainsaw::AppUserdataBase {
public:
    class DelLagoCourseInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* Name; // 0x10
        chainsaw::DelLagoCoursePointData* Data; // 0x18
    }; // Size: 0x20

    class DelLagoCourseInfo__ {
    }; // Size: 0x0

    class DebugInfo : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    float _ControlPointRate; // 0x20
    int32_t _Segment; // 0x24
    System::Collections::Generic::List_1_chainsaw::DelLagoCourse::DelLagoCourseInfo_* _DelLagoCourseInfoList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
