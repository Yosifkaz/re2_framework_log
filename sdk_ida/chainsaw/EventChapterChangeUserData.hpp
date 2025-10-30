#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::EventChapterChangeUserData::Item::NextReserveEvent_;
class System::Collections::Generic::List_1_chainsaw::EventChapterChangeUserData::Item_;
#pragma pack(push, 1)
class chainsaw::EventChapterChangeUserData : public chainsaw::AppUserdataBase {
public:
    class Item : public via::clr::ManagedObject {
    public:
        class NextReserveEvent : public via::clr::ManagedObject {
        public:
            int32_t MovieID; // 0x10
            int32_t TimelineID; // 0x14
        }; // Size: 0x18

        class NextReserveEvent__ {
        }; // Size: 0x0

        int32_t NextCampaign; // 0x10
        int32_t ChapterID; // 0x14
        int32_t PrevMovieID; // 0x18
        int32_t PrevTimelineID; // 0x1c
        int32_t NextMovieID; // 0x20
        int32_t NextTimelineID; // 0x24
        System::Collections::Generic::List_1_chainsaw::EventChapterChangeUserData::Item::NextReserveEvent_* NextReserveEventList; // 0x28
    }; // Size: 0x30

    class Item__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::EventChapterChangeUserData::Item_* _ItemList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
