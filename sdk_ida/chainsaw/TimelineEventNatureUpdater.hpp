#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::CharacterBodyNatureConditionDriver;
#pragma pack(push, 1)
class chainsaw::TimelineEventNatureUpdater : public chainsaw::AppBehaviorBase {
public:
    class NatureConditionDriverType__ {
    }; // Size: 0x0

    class NatureConditionDriverType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type; // 0x50
    int32_t _KindID; // 0x54
    chainsaw::CharacterBodyNatureConditionDriver* _Driver; // 0x58
}; // Size: 0x60
#pragma pack(pop)
