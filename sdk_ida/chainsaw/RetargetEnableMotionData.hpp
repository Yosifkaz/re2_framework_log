#pragma once
#include ".\AppObjectBase.hpp"
class System::String;
class chainsaw::RetargetDisableMotionUserData;
#pragma pack(push, 1)
class chainsaw::RetargetEnableMotionData : public chainsaw::AppObjectBase {
public:
    uint32_t _MotionBankID; // 0x10
    uint32_t _MotionBankType; // 0x14
    System::String* _Memo; // 0x18
    chainsaw::RetargetDisableMotionUserData* _DisableMotionIdList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
