#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::TimelineEventStageStateChanger_cp11 : public chainsaw::AppBehaviorBase {
public:
    class StageSetting : public via::clr::ManagedObject {
    public:
        int32_t _ID; // 0x10
        bool _Active; // 0x14
        char pad_15[0x3];
    }; // Size: 0x18

    class StageSetting__ {
    }; // Size: 0x0

    int32_t _EventID; // 0x50
    char pad_54[0x4];
    chainsaw::TimelineEventStageStateChanger_cp11::StageSetting__* _StageSettings; // 0x58
}; // Size: 0x60
#pragma pack(pop)
