#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::BlowMotionDecelerateParam;
class chainsaw::BlowMotionListData__;
#pragma pack(push, 1)
class chainsaw::BlowMotionEnableBank : public chainsaw::AppObjectBase {
public:
    uint32_t _BankId; // 0x10
    int32_t _BankType; // 0x14
    bool _IsCheckMotionId; // 0x18
    char pad_19[0x7];
    chainsaw::BlowMotionListData__* _MotionListData; // 0x20
    chainsaw::BlowMotionDecelerateParam* _LineaDecelerateValue; // 0x28
}; // Size: 0x30
#pragma pack(pop)
