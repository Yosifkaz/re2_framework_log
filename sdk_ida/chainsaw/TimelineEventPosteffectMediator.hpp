#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::TimelineEventPosteffectFillters;
class chainsaw::posteffect::ZoneLayer;
class chainsaw::posteffect::EventLayer;
#pragma pack(push, 1)
class chainsaw::TimelineEventPosteffectMediator : public chainsaw::AppObjectBase {
public:
    chainsaw::posteffect::ZoneLayer* _ZoneLayer; // 0x10
    chainsaw::posteffect::EventLayer* _EventLayer; // 0x18
    chainsaw::TimelineEventPosteffectFillters* _EventFillters; // 0x20
}; // Size: 0x28
#pragma pack(pop)
