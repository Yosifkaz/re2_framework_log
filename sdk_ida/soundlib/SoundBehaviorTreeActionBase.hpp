#pragma once
#include "..\via\behaviortree\Action.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class soundlib::SoundBehaviorTreeActionBase : public via::behaviortree::Action {
public:
    class SetTiming__ {
    }; // Size: 0x0

    class SetTiming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_18[0x8];
    int32_t _Timing; // 0x20
}; // Size: 0x24
#pragma pack(pop)
