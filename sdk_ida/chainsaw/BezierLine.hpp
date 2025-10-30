#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::BezierLine::Point_;
class System::Collections::Generic::List_1_System::Single_;
#pragma pack(push, 1)
class chainsaw::BezierLine : public chainsaw::AppObjectBase {
public:
    class Point : public via::clr::ManagedObject {
    public:
        via::vec3 Pos; // 0x10
        char pad_2c[0x4];
        via::vec3 Pos2; // 0x30
        char pad_4c[0x4];
    }; // Size: 0x50

    class Point__ {
    }; // Size: 0x0

    class __c__DisplayClass28_0 {
    public:
        char pad_0[0x10];
        float t; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::BezierLine::Point_* _PointList; // 0x10
    float _PathLength; // 0x18
    float _DistanceStepSize; // 0x1c
    System::Collections::Generic::List_1_System::Single_* _DistTbl; // 0x20
    System::Collections::Generic::List_1_System::Single_* _DistanceToTArray; // 0x28
}; // Size: 0x30
#pragma pack(pop)
