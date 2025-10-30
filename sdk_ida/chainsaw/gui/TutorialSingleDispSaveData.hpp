#pragma once
#include "..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::TutorialSingleDispSaveData : public chainsaw::AppObjectBase {
public:
    uint32_t Hash; // 0x10
    int32_t MaxDispCount; // 0x14
    int32_t CurrDispCount; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
