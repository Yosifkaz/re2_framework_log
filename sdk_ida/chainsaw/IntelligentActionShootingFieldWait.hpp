#pragma once
#include ".\IntelligentActionBase.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::IntelligentActionShootingFieldWait : public chainsaw::IntelligentActionBase {
public:
    class __c {
    }; // Size: 0x0

    int32_t _CurrentState; // 0x18
    char pad_1c[0x4];
    chainsaw::Timer* _MoveFinishTimer; // 0x20
    bool isWait; // 0x28
    char pad_29[0x7];
}; // Size: 0x30
#pragma pack(pop)
