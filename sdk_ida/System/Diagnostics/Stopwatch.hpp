#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class System::Diagnostics::Stopwatch : public via::clr::ManagedObject {
public:
    int64_t mElapsed; // 0x10
    int64_t mStartTimeStamp; // 0x18
    bool mIsRunning; // 0x20
    char pad_21[0x7];
}; // Size: 0x28
#pragma pack(pop)
