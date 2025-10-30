#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0PrincessStranglingTimeUserdata : public chainsaw::AppUserdataBase {
public:
    class ChapterData : public via::clr::ManagedObject {
    public:
        int32_t _ChapterID; // 0x10
        float _StranglingTime; // 0x14
    }; // Size: 0x18

    class ChapterData__ {
    }; // Size: 0x0

    chainsaw::Ch1c0PrincessStranglingTimeUserdata::ChapterData__* _ChapterDataTable; // 0x20
}; // Size: 0x28
#pragma pack(pop)
