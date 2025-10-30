#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::StageIdentifier;
#pragma pack(push, 1)
class chainsaw::StagePairList : public chainsaw::AppUserdataBase {
public:
    class Connection : public via::clr::ManagedObject {
    public:
        bool Enable; // 0x10
        bool BothWays; // 0x11
        char pad_12[0x6];
        chainsaw::StageIdentifier* Myself; // 0x18
        chainsaw::StageIdentifier* Target; // 0x20
    }; // Size: 0x28

    class Connection__ {
    }; // Size: 0x0

    chainsaw::StagePairList::Connection__* _List; // 0x20
}; // Size: 0x28
#pragma pack(pop)
