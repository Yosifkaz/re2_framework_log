#pragma once
#include ".\GameOccurrenceObserverSpecifier.hpp"
#pragma pack(push, 1)
class chainsaw::GameOccurrenceObserverRecordParam : public chainsaw::GameOccurrenceObserverSpecifier::UserParamBase {
public:
    int32_t RecordType; // 0x10
    bool IsUnlock; // 0x14
    bool IsFailedFlag; // 0x15
    bool IsFailedCheckFlag; // 0x16
    bool IsProgressCheckFlag; // 0x17
    bool IsBonusUnlockCheckFlag; // 0x18
    char pad_19[0x3];
}; // Size: 0x1c
#pragma pack(pop)
