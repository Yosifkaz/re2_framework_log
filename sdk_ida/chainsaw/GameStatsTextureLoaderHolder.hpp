#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::TipsTextureID_chainsaw::GameStatsTextureLoader_;
class System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_chainsaw::TipsTextureID_;
class System::Collections::Generic::List_1_chainsaw::ChapterID_;
#pragma pack(push, 1)
class chainsaw::GameStatsTextureLoaderHolder : public chainsaw::AppObjectBase {
public:
    System::Collections::Generic::Dictionary_2_chainsaw::TipsTextureID_chainsaw::GameStatsTextureLoader_* Holders; // 0x10
    System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_chainsaw::TipsTextureID_* IDDic; // 0x18
    System::Collections::Generic::List_1_chainsaw::ChapterID_* BackTextureLoadHistory; // 0x20
    int32_t _MaxHistoryCount; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
