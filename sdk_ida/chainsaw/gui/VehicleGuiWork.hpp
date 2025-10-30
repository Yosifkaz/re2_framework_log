#pragma once
#include ".\HudGuiObserver.hpp"
class chainsaw::VehicleGuiParamHolder;
#pragma pack(push, 1)
class chainsaw::gui::VehicleGuiWork : public chainsaw::gui::HudGuiObserver::WorkBase {
public:
    int32_t _Type_k__BackingField; // 0x40
    char pad_44[0x4];
    chainsaw::VehicleGuiParamHolder* _ParamHolder; // 0x48
    float _RemainingDispTime; // 0x50
    float _OldRailCarHP; // 0x54
    float _CautionHitPointRate; // 0x58
    bool _IsRideFirstFrame; // 0x5c
    char pad_5d[0x3];
}; // Size: 0x60
#pragma pack(pop)
