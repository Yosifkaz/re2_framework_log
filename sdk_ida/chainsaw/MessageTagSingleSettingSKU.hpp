#pragma once
#include "..\System\Guid.hpp"
#include ".\MessageTagSingleSettingBase.hpp"
#pragma pack(push, 1)
class chainsaw::MessageTagSingleSettingSKU : public chainsaw::MessageTagSingleSettingBase {
public:
    int32_t _RegionType; // 0x10
    int32_t _CERO; // 0x14
    System::Guid _MessageId; // 0x18
}; // Size: 0x38
#pragma pack(pop)
