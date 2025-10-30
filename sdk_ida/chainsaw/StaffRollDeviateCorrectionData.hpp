#pragma once
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::StaffRollDeviateCorrectionInfo_;
#pragma pack(push, 1)
class chainsaw::StaffRollDeviateCorrectionData : public chainsaw::AppUserdataBase {
public:
    System::Collections::Generic::List_1_chainsaw::StaffRollDeviateCorrectionInfo_* _DataList; // 0x20
    int32_t _PermissionLineDiff; // 0x28
    int32_t _DelayWhiteSpacePlayFrame; // 0x2c
    int32_t _FastWhiteSpacePlayFrame; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
