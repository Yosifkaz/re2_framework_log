#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GuiOpenMediatorChapterEachSetting : public chainsaw::AppObjectBase {
public:
    int32_t _ClientType; // 0x10
    int32_t _Order; // 0x14
    int32_t _WaitType; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
