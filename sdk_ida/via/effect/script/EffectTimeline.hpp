#pragma once
#include "..\..\behavior\EffectEvent.hpp"
#include "..\..\..\System\Enum.hpp"
class via::GameObject;
class via::timeline::TimelineBaseResourceHolder;
class via::effect::script::EffectTimelineChecker;
#pragma pack(push, 1)
class via::effect::script::EffectTimeline : public via::behavior::EffectEvent {
public:
    class EndType__ {
    }; // Size: 0x0

    class TimeLineBindType__ {
    }; // Size: 0x0

    class EndType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TimeLineBindType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t bindType; // 0x100
    char pad_104[0x4];
    via::GameObject* goTimeline; // 0x108
    via::effect::script::EffectTimelineChecker* cpTimelineChecker; // 0x110
}; // Size: 0x118
#pragma pack(pop)
