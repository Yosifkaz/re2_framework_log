#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GameRecordGameSaveData : public chainsaw::AppObjectBase {
public:
    int32_t _RecordParamID; // 0x10
    uint32_t _Unattainable; // 0x14
    int32_t _Count; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
