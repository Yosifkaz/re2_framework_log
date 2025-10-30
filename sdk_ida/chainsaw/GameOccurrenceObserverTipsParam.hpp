#pragma once
#include ".\GameOccurrenceObserverSpecifier.hpp"
#pragma pack(push, 1)
class chainsaw::GameOccurrenceObserverTipsParam : public chainsaw::GameOccurrenceObserverSpecifier::UserParamBase {
public:
    int32_t CharacterKindSource; // 0x10
    int32_t CharacterKindTarget; // 0x14
}; // Size: 0x18
#pragma pack(pop)
