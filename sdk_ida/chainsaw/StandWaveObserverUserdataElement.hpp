#pragma once
#include ".\SkeletonObserverUserDataElementBase.hpp"
class via::Joint;
class System::String;
#pragma pack(push, 1)
class chainsaw::StandWaveObserverUserdataElement : public chainsaw::SkeletonObserverUserDataElementBase {
public:
    via::Joint* ChildObserveJoint; // 0x80
    float Size; // 0x88
    char pad_8c[0x4];
    System::String* ChildObserveJointName; // 0x90
}; // Size: 0x98
#pragma pack(pop)
