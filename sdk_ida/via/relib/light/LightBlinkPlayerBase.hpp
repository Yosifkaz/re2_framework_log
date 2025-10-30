#pragma once
#include "..\..\..\System\Enum.hpp"
#include "..\..\clr\ManagedObject.hpp"
class via::relib::light::ReLibLightBehavior;
#pragma pack(push, 1)
class via::relib::light::LightBlinkPlayerBase : public via::clr::ManagedObject {
public:
    class PlayState__ {
    }; // Size: 0x0

    class PlayCurrentState__ {
    }; // Size: 0x0

    class UPDATE_STATE__ {
    }; // Size: 0x0

    class UPDATE_STATE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PlayCurrentState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::relib::light::ReLibLightBehavior* _Owner_k__BackingField; // 0x10
    bool _IsCreateSuccess_k__BackingField; // 0x18
    char pad_19[0x3];
    int32_t _Order_k__BackingField; // 0x1c
    int32_t _UpdateState; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
