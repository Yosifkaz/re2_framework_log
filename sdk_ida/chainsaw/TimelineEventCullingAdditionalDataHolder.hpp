#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\Component.hpp"
class chainsaw::TimelineEventCullingSetting;
#pragma pack(push, 1)
class chainsaw::TimelineEventCullingAdditionalDataHolder : public via::Component {
public:
    class SettingParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::TimelineEventCullingSetting* _CullingSetting; // 0x10
        System::Guid _Flag; // 0x18
    }; // Size: 0x38

    class SettingParam__ {
    }; // Size: 0x0

    chainsaw::TimelineEventCullingAdditionalDataHolder::SettingParam__* _Settings; // 0x30
}; // Size: 0x38
#pragma pack(pop)
