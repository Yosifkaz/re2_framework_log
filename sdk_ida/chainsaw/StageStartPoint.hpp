#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::StageStartPoint : public chainsaw::AppUserdataBase {
public:
    class StagePoint : public via::clr::ManagedObject {
    public:
        int32_t stageID; // 0x10
        char pad_14[0xc];
        via::vec3 startPoint; // 0x20
    }; // Size: 0x3c

    class StagePoint__ {
    }; // Size: 0x0

    chainsaw::StageStartPoint::StagePoint__* _StagePointList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
