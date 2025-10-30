#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1b7z0SetViewGUITrack : public chainsaw::AppTracksBase {
public:
    bool _Open; // 0x14
    bool _Close; // 0x15
    bool _ButtonImput; // 0x16
    bool _JustParry; // 0x17
    bool _ActionButton; // 0x18
    bool _FailBranch; // 0x19
    char pad_1a[0x2];
    float _SlowMotionSpeedRate; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
