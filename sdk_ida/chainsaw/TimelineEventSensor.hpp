#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::physics::Colliders;
class chainsaw::TimelineEventDynamicResourceData;
class chainsaw::TimelineEventStreamingTextureController;
#pragma pack(push, 1)
class chainsaw::TimelineEventSensor : public chainsaw::AppBehaviorBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Request__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Request : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _EventID; // 0x50
    int32_t _Phase; // 0x54
    int32_t _Request; // 0x58
    char pad_5c[0x4];
    via::physics::Colliders* _Colliders; // 0x60
    chainsaw::TimelineEventDynamicResourceData* _Data; // 0x68
    chainsaw::TimelineEventStreamingTextureController* _Controller; // 0x70
    bool _IsOverrappingOneFrame; // 0x78
    bool _IsAddManager; // 0x79
    bool _IsPause; // 0x7a
    char pad_7b[0x5];
}; // Size: 0x80
#pragma pack(pop)
