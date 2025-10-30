#pragma once
#include "..\clr\ManagedObject.hpp"
class System::Diagnostics::Stopwatch;
#pragma pack(push, 1)
class via::relib::ReLibDebug : public via::clr::ManagedObject {
public:
    class StopWatch : public via::clr::ManagedObject {
    public:
        System::Diagnostics::Stopwatch* _StopWatch; // 0x10
    }; // Size: 0x18

}; // Size: 0x10
#pragma pack(pop)
