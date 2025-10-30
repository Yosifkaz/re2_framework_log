#pragma once
#include ".\ActivityLogRequestSettingBase.hpp"
#pragma pack(push, 1)
class chainsaw::ActivityLogRadioSentFileGetRequestSetting : public chainsaw::ActivityLogRequestSettingBase {
public:
    float _LogActionButtonHoldSec; // 0x14
}; // Size: 0x18
#pragma pack(pop)
