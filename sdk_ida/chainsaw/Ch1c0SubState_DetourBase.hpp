#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch1c0SubState_MemberBase.hpp"
class System::Collections::Generic::Queue_1_via::vec3_;
#pragma pack(push, 1)
class chainsaw::Ch1c0SubState_DetourBase : public chainsaw::Ch1c0SubState_MemberBase {
public:
    bool _FindFlag; // 0x28
    bool _UpdateDestination; // 0x29
    bool _UseWayPoint; // 0x2a
    char pad_2b[0x5];
    via::vec3 _FinalDestination; // 0x30
    float _InsideCameraTimer; // 0x4c
}; // Size: 0x50
#pragma pack(pop)
