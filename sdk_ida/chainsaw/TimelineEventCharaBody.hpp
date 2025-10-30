#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_chainsaw::TimelineEventCharaParts_;
#pragma pack(push, 1)
class chainsaw::TimelineEventCharaBody : public chainsaw::AppBehaviorBase {
public:
    int32_t _IDNumber; // 0x50
    char pad_54[0x4];
    System::Collections::Generic::List_1_chainsaw::TimelineEventCharaParts_* _CharaPartsList; // 0x58
    uint32_t _ObjectHash; // 0x60
    int32_t _EventID; // 0x64
}; // Size: 0x68
#pragma pack(pop)
