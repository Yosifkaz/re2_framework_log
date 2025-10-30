#pragma once
#include ".\MessageTagSettingBase.hpp"
class chainsaw::MessageTagSingleSettingSKU__;
class System::String;
#pragma pack(push, 1)
class chainsaw::MessageTagSettingSKU : public chainsaw::MessageTagSettingBase {
public:
    System::String* _TargetTag; // 0x18
    chainsaw::MessageTagSingleSettingSKU__* _Settings; // 0x20
}; // Size: 0x28
#pragma pack(pop)
