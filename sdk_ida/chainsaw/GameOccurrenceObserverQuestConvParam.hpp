#pragma once
#include ".\GameOccurrenceObserverSpecifier.hpp"
#pragma pack(push, 1)
class chainsaw::GameOccurrenceObserverQuestConvParam : public chainsaw::GameOccurrenceObserverSpecifier::UserParamBase {
public:
    int32_t TriggerID; // 0x10
}; // Size: 0x14
#pragma pack(pop)
