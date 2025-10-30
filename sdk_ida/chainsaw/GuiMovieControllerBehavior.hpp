#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::movie::Movie;
#pragma pack(push, 1)
class chainsaw::GuiMovieControllerBehavior : public chainsaw::AppBehaviorBase {
public:
    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::movie::Movie* _CurrentMovie; // 0x50
    bool _IsLoop; // 0x58
    char pad_59[0x3];
    float _IntervalTime; // 0x5c
    float _CurrentTime; // 0x60
    int32_t Step; // 0x64
}; // Size: 0x68
#pragma pack(pop)
