#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ArtWorkSetting : public chainsaw::AppObjectBase {
public:
    int32_t _DisplayOrder; // 0x10
    int32_t _ArtWorkId; // 0x14
    System::Guid _MessageId; // 0x18
}; // Size: 0x38
#pragma pack(pop)
