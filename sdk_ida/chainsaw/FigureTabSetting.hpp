#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::FigureTabSetting : public chainsaw::AppObjectBase {
public:
    int32_t _Category; // 0x10
    int32_t _DisplayPos; // 0x14
    System::Guid _TabName; // 0x18
}; // Size: 0x38
#pragma pack(pop)
