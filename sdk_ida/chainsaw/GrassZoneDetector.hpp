#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_chainsaw::collision::GrassSensorUserData_;
class System::Action;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::GrassZoneDetector : public chainsaw::AppBehaviorBase {
public:
    bool _InsideGrass; // 0x50
    bool _PreviousInsideGrass; // 0x51
    bool _IsIntersectTree; // 0x52
    bool _PreviousIntersectTree; // 0x53
    char pad_54[0xc];
    via::vec3 _NearestCenter; // 0x60
    char pad_7c[0x4];
    System::Action* OnEnterGrass; // 0x80
    System::Action* OnSeparateGrass; // 0x88
    System::Action* OnEnterTree; // 0x90
    System::Action* OnSeparateTree; // 0x98
    via::threading::SimpleReaderWriterLock* _GrassLockObject; // 0xa0
    char pad_a8[0x8];
}; // Size: 0xb0
#pragma pack(pop)
