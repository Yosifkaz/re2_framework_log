#pragma once
#include ".\AppObjectBase.hpp"
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::CampaignSystemElapsedTime : public chainsaw::AppObjectBase {
public:
    int32_t _ID_k__BackingField; // 0x10
    char pad_14[0x4];
    uint64_t _Time; // 0x18
    via::threading::SimpleReaderWriterLock* Lock; // 0x20
}; // Size: 0x28
#pragma pack(pop)
