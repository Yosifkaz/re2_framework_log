#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GameRecordData : public chainsaw::AppObjectBase {
public:
    int32_t _RecordID; // 0x10
    bool _IsUnlock; // 0x14
    bool _IsNotice; // 0x15
    bool _IsHide; // 0x16
    char pad_17[0x1];
    int32_t _Count; // 0x18
    uint32_t _ProgressBitFlag; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
