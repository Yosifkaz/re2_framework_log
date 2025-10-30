#pragma once
#include ".\GameOccurrenceObserverSpecifier.hpp"
#pragma pack(push, 1)
class chainsaw::GameOccurrenceObserverGuiInfoParam : public chainsaw::GameOccurrenceObserverSpecifier::UserParamBase {
public:
    int32_t GuiInfoType; // 0x10
}; // Size: 0x14
#pragma pack(pop)
