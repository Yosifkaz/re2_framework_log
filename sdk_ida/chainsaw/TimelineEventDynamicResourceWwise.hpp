#pragma once
#include ".\AppEventObjectBase.hpp"
class soundlib::SoundContainer;
class chainsaw::SoundPlayPositionGetter;
#pragma pack(push, 1)
class chainsaw::TimelineEventDynamicResourceWwise : public chainsaw::AppEventObjectBase {
public:
    soundlib::SoundContainer* _WwiseContainer_k__BackingField; // 0x10
    chainsaw::SoundPlayPositionGetter* _WwisePlayPositionGetter_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)
