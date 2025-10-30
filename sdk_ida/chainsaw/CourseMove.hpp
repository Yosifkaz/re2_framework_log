#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_via::vec3_;
class chainsaw::BezierLine;
class chainsaw::DampingVec3;
#pragma pack(push, 1)
class chainsaw::CourseMove : public chainsaw::AppObjectBase {
public:
    System::Collections::Generic::List_1_via::vec3_* _PointList; // 0x10
    chainsaw::BezierLine* _BezierLine; // 0x18
    via::vec3 _OldPos; // 0x20
    char pad_3c[0x4];
    int32_t _CurrentPoint; // 0x40
    int32_t _EndPoint; // 0x44
    int32_t _Rno0; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
