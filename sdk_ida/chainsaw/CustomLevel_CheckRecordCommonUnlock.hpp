#pragma once
#include ".\CustomLevel_CheckRecordBase.hpp"
class CheckRules;
#pragma pack(push, 1)
class chainsaw::CustomLevel_CheckRecordCommonUnlock : public chainsaw::CustomLevel_CheckRecordBase {
public:
    bool _HasFailedRule; // 0x68
    char pad_69[0x7];
    chainsaw::CustomLevel_CheckRecordBase::CheckRules* _UnlockRules; // 0x70
    int32_t _RecordID; // 0x78
    char pad_7c[0x4];
    chainsaw::CustomLevel_CheckRecordBase::CheckRules* _FailedRules; // 0x80
    uint32_t _FailedBit; // 0x88
    char pad_8c[0x4];
}; // Size: 0x90
#pragma pack(pop)
