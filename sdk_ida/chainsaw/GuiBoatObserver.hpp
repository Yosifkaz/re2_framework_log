#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmBoat;
class chainsaw::VehicleGuiParamHolder;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::GuiBoatObserver : public chainsaw::AppBehaviorBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Guid _DellagoFinishedFlag; // 0x50
    chainsaw::VehicleGuiParamHolder* _ParamHolder; // 0x70
    float _RemainingDispTime; // 0x78
    int32_t _OldHitPoint; // 0x7c
    chainsaw::CharacterContext* _PlayerContext; // 0x80
    float _CautionHitPointRate; // 0x88
    bool _IsOptionDisplayOff; // 0x8c
    char pad_8d[0x3];
}; // Size: 0x90
#pragma pack(pop)
