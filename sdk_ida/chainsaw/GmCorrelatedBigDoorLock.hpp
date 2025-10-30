#pragma once
#include ".\GmCorrelated.hpp"
#include "..\System\Enum.hpp"
class System::String;
class via::Joint;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::GmCorrelatedBigDoorLock : public chainsaw::GmCorrelated {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::Joint* _Joint; // 0x100
    via::Joint* _01Joint; // 0x108
    via::Joint* _02Joint; // 0x110
    System::String* _MovedTrigger; // 0x118
    System::String* _MovingTrigger; // 0x120
    System::String* _ReturnedTrigger; // 0x128
    System::String* _ReturningTrigger; // 0x130
    System::String* _OpenedTrigger; // 0x138
    System::String* _OpeningTrigger; // 0x140
    int32_t _Routine; // 0x148
    int32_t _Rno; // 0x14c
    chainsaw::SoundContainerApp* _Sound; // 0x150
    float _OldRate; // 0x158
    float _JointDistance; // 0x15c
    float _JointRate; // 0x160
    char pad_164[0x4];
}; // Size: 0x168
#pragma pack(pop)
