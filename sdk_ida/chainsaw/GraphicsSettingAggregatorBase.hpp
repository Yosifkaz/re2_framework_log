#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GraphicsSettingAggregatorBase : public chainsaw::AppObjectBase {
public:
    bool _NeedToAggregate; // 0x10
    bool _RequestNextFrame; // 0x11
}; // Size: 0x12
#pragma pack(pop)
