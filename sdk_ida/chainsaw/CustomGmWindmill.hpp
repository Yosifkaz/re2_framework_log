#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::GameObject;
class chainsaw::SoundContainerApp;
class chainsaw::SimpleFan;
#pragma pack(push, 1)
class chainsaw::CustomGmWindmill : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x50
    int32_t _Rno_k__BackingField; // 0x54
    via::GameObject* _Fan; // 0x58
    chainsaw::SimpleFan* _SimpleFan; // 0x60
    chainsaw::SoundContainerApp* _Sound; // 0x68
}; // Size: 0x70
#pragma pack(pop)
