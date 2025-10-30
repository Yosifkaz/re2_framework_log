#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::CustomLevelTimer : public chainsaw::AppBehaviorBase {
public:
    bool _UseDefficulty; // 0x50
    char pad_51[0x3];
    float _TimerSecond; // 0x54
    float _TimerSecond10; // 0x58
    float _TimerSecond20; // 0x5c
    float _TimerSecond30; // 0x60
    float _TimerSecond40; // 0x64
    System::Guid _StartFlag; // 0x68
    System::Guid _EndFlag; // 0x88
}; // Size: 0xa8
#pragma pack(pop)
