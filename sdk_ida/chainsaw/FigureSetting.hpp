#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::FigureSetting : public chainsaw::AppObjectBase {
public:
    int32_t _DisplayOrder; // 0x10
    int32_t _FigureId; // 0x14
    System::Guid _MessageId; // 0x18
    int32_t _UvsKind; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
