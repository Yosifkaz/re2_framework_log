#pragma once
#include "..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::SaveSlotInfo : public chainsaw::AppObjectBase {
public:
    int32_t SlotIndex; // 0x10
    int32_t ChapterID; // 0x14
    int32_t Stage; // 0x18
    int32_t Purpose; // 0x1c
    int32_t Difficulty; // 0x20
    int32_t SaveCount; // 0x24
    int32_t MainCampaignClearCount; // 0x28
    bool JustMainCampaignCleared; // 0x2c
    bool JustChapterCleared; // 0x2d
    char pad_2e[0x2];
    uint32_t LastSaveGimmickCotextID; // 0x30
    int32_t SaveSlotProgressNo; // 0x34
}; // Size: 0x38
#pragma pack(pop)
