#pragma once
#include "..\System\Guid.hpp"
#include ".\GuiParamHolderBase.hpp"
#pragma pack(push, 1)
class chainsaw::SaveLoadGuiParamHolder : public chainsaw::GuiParamHolderBase {
public:
    float _MinDispTime; // 0x10
    float _ChapterModeBlankSize; // 0x14
    int32_t _GuiType_k__BackingField; // 0x18
    char pad_1c[0x4];
    System::Guid _Msg_HeaderStory; // 0x20
    System::Guid _Msg_HeaderSaveCount; // 0x40
    System::Guid _Msg_HeaderArea; // 0x60
    System::Guid _Msg_HeaderChapter; // 0x80
    System::Guid _Msg_NowSaving; // 0xa0
    System::Guid _Msg_CheckOverwriteXBOX; // 0xc0
    System::Guid _Msg_NewRound; // 0xe0
    System::Guid _Msg_START; // 0x100
    System::Guid _Msg_RoundFormat; // 0x120
    System::Guid _Msg_ModeRank20; // 0x140
    System::Guid _Msg_ModeRank40; // 0x160
}; // Size: 0x180
#pragma pack(pop)
