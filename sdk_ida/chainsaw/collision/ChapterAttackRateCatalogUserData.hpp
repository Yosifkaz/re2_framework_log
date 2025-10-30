#pragma once
#include "..\AppUserdataBase.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class chainsaw::ChapterAttackRateUserData;
#pragma pack(push, 1)
class chainsaw::collision::ChapterAttackRateCatalogUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public via::clr::ManagedObject {
    public:
        int32_t _CharacterKindID; // 0x10
        char pad_14[0x4];
        chainsaw::ChapterAttackRateUserData* _ChapterAttackRateUserData; // 0x18
    }; // Size: 0x20

    class Data__ {
    }; // Size: 0x0

    chainsaw::collision::ChapterAttackRateCatalogUserData::Data__* _DataTable; // 0x20
}; // Size: 0x28
#pragma pack(pop)
